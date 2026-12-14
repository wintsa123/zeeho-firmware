// 功能：实现 mobile_image_mounter_upload_image：处理相关业务逻辑；调用 mutex_lock、plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_data，使用字符串 "ReceiveBytes"，并访问全局量 LAB_0001d6e4，根据条件分支处理。
// 名称：mobile_image_mounter_upload_image
// 地址：0x1d5bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * mobile_image_mounter_upload_image
                 (undefined4 *param_1,int param_2,uint param_3,int param_4,short param_5,
                 code *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  undefined4 extraout_r1;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int local_34;
  char *local_30;
  int local_2c [2];

  if ((((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) ||
     (param_6 == (code *)0x0)) {
    return (char *)0xffffffff;
  }
  mutex_lock((pthread_mutex_t *)(param_1 + 1));
  local_34 = 0;
  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("ReceiveBytes");
  plist_dict_set_item(uVar1,"Command",uVar2);
  if ((param_4 != 0) && (param_5 != 0)) {
    uVar2 = plist_new_data(param_4,extraout_r1,param_5,0);
    plist_dict_set_item(uVar1,"ImageSignature",uVar2);
  }
  uVar2 = plist_new_uint(param_3,0);
  plist_dict_set_item(uVar1,"ImageSize",uVar2);
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(uVar1,"ImageType",uVar2);
  pcVar3 = (char *)property_list_service_send_xml_plist(*param_1,uVar1);
  if ((char *)0x3 < pcVar3 + 3) {
    pcVar3 = (char *)0xffffff00;
  }
  plist_free(uVar1);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)property_list_service_receive_plist(*param_1,&local_34);
    if (pcVar3 + 3 < (char *)0x4) {
      if (pcVar3 == (char *)0x0) {
        local_30 = pcVar3;
        iVar4 = plist_dict_get_item(local_34,"Status");
        if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 3)) {
          plist_get_string_val(iVar4,&local_30);
        }
        pcVar3 = local_30;
        if (local_30 == (char *)0x0) {
          uVar1 = 0xb4;
          pcVar3 = "Error: Unexpected response received!";
          goto LAB_0001d6e4;
        }
        iVar4 = strcmp(local_30,"ReceiveBytesAck");
        if (iVar4 == 0) {
          free(pcVar3);
          __ptr = malloc(0x10000);
          if (__ptr == (void *)0x0) {
            pcVar3 = (char *)0xffffff00;
            debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",0xc2,
                            "Out of memory");
            goto LAB_0001d686;
          }
          uVar9 = param_3;
          debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",0xc6,
                          "uploading image (%d bytes)",param_3);
          for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + uVar6) {
            uVar6 = param_3 - uVar8;
            if (0xffff < uVar6) {
              uVar6 = 0x10000;
            }
            uVar6 = (*param_6)(__ptr,uVar6,param_7);
            if ((int)uVar6 < 0) {
              debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",0xcc,
                              "upload_cb returned %d",uVar6);
              uVar9 = uVar6;
              break;
            }
            local_2c[0] = iVar4;
            iVar5 = service_send(*(undefined4 *)*param_1,__ptr,uVar6,local_2c);
            if (iVar5 != 0) {
              debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",0xd1,
                              "service_send failed",uVar9);
              break;
            }
          }
          free(__ptr);
          if (param_3 <= uVar8) {
            debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",0xdb,
                            "image uploaded",uVar9);
            pcVar3 = (char *)property_list_service_receive_plist(*param_1,&local_34);
            if (pcVar3 + 3 < (char *)0x4) {
              if (pcVar3 == (char *)0x0) {
                local_30 = pcVar3;
                iVar4 = plist_dict_get_item(local_34,"Status");
                if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 3)) {
                  plist_get_string_val(iVar4,&local_30);
                }
                pcVar3 = local_30;
                if (local_30 != (char *)0x0) {
                  iVar4 = strcmp(local_30,"Complete");
                  if (iVar4 == 0) {
                    free(pcVar3);
                    pcVar3 = (char *)0x0;
                    goto LAB_0001d686;
                  }
                  uVar1 = 0xee;
                  pcVar7 = "Error: didn\'t get Complete but %s";
                  goto LAB_0001d720;
                }
                uVar1 = 0xea;
                pcVar3 = "Error: Unexpected response received!";
                goto LAB_0001d6e4;
              }
            }
            else {
              pcVar3 = (char *)0xffffff00;
            }
            uVar1 = 0xdf;
            pcVar7 = "Error receiving response from device!";
            goto LAB_0001d682;
          }
          uVar1 = 0xd8;
          pcVar3 = "Error: failed to upload image";
LAB_0001d6e4:
          debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",uVar1,
                          pcVar3);
        }
        else {
          uVar1 = 0xb8;
          pcVar7 = "Error: didn\'t get ReceiveBytesAck but %s";
LAB_0001d720:
          debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",uVar1,
                          pcVar7,pcVar3);
          free(local_30);
        }
        pcVar3 = (char *)0xfffffffc;
        goto LAB_0001d686;
      }
    }
    else {
      pcVar3 = (char *)0xffffff00;
    }
    uVar1 = 0xa9;
    pcVar7 = "Error receiving response from device!";
  }
  else {
    uVar1 = 0xa3;
    pcVar7 = "Error sending XML plist to device!";
  }
LAB_0001d682:
  debug_info_real("mobile_image_mounter_upload_image","src/mobile_image_mounter.c",uVar1,pcVar7);
LAB_0001d686:
  mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  if (local_34 != 0) {
    plist_free();
  }
  return pcVar3;
}
