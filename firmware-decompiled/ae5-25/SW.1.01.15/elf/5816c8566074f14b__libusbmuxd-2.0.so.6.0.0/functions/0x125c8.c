// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015460、strerror、fprintf、fflush、malloc，使用字符串 "[libusbmuxd] %s: Error receiving packet: %s "，并访问全局量 DAT_000271c4，根据条件分支处理。
// 名称：FUN_000125c8
// 地址：0x125c8
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_000125c8(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  FILE *param0;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint param4;
  size_t __size;
  char *local_50;
  int local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  param4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar3 = FUN_00015460(param_1,&local_38,0x10,0,param_4);
  param0 = stderr;
  if (iVar3 < 0) {
    if (DAT_000271c4 != 0) {
      return iVar3;
    }
    if (0 < DAT_000271a0) {
      pcVar7 = strerror(-iVar3);
      fprintf(param0,"[libusbmuxd] %s: Error receiving packet: %s\n","receive_packet",pcVar7);
    }
LAB_0001263e:
    fflush(stderr);
    return iVar3;
  }
  if (iVar3 < 0x10) {
    if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Received packet is too small, got %d bytes!\n",
              "receive_packet",iVar3);
    }
    goto LAB_0001263e;
  }
  __size = local_38 - 0x10;
  if (__size == 0) {
    puVar5 = (undefined4 *)0x0;
    if (local_30 == 8) goto LAB_000126e4;
    puVar5 = (undefined4 *)0x0;
    iVar3 = 0x10;
    if (local_30 == 4) {
      puVar6 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)0x0;
      goto LAB_000127da;
    }
  }
  else {
    puVar5 = malloc(__size);
    do {
      iVar3 = FUN_00015460(param_1,(int)puVar5 + param4,__size - param4,0,5000);
      if (iVar3 < 0) break;
      param4 = param4 + iVar3;
    } while (param4 < __size);
    if (param4 != __size) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error receiving payload of size %d (bytes received: %d)\n",
                "receive_packet",__size,param4);
      }
      fflush(stderr);
      free(puVar5);
      return -0x4a;
    }
    if (local_30 == 8) {
LAB_000126e4:
      local_50 = (char *)0x0;
      local_4c = 0;
      plist_from_xml(puVar5,__size,&local_4c);
      free(puVar5);
      if (local_4c == 0) {
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Error getting plist from payload!\n","receive_packet");
        }
        fflush(stderr);
        return -0x4a;
      }
      iVar3 = plist_dict_get_item(local_4c,"MessageType");
      if ((iVar3 == 0) || (iVar4 = plist_get_node_type(), iVar4 != 3)) {
        *param_3 = local_4c;
        *param_2 = 0x10;
        param_2[1] = iStack_34;
        param_2[2] = local_30;
        param_2[3] = iStack_2c;
        return 0x10;
      }
      plist_get_string_val(iVar3,&local_50);
      pcVar7 = local_50;
      if (local_50 != (char *)0x0) {
        local_40 = 0;
        iVar3 = strcmp(local_50,"Result");
        if (iVar3 == 0) {
          uVar8 = plist_dict_get_item(local_4c,"Number");
          plist_get_uint_val(uVar8,&local_40);
          puVar5 = malloc(4);
          local_38 = 0x14;
          local_30 = 1;
          *param_3 = (int)puVar5;
          *puVar5 = (undefined4)local_40;
        }
        else {
          iVar3 = strcmp(pcVar7,"Attached");
          if (iVar3 == 0) {
            iVar3 = plist_dict_get_item(local_4c,"Properties");
            if (iVar3 == 0) {
              if (0 < DAT_000271a0) {
                fprintf(stderr,
                        "[libusbmuxd] %s: Could not get properties for message \'%s\' from plist!\n"
                        ,"receive_packet",local_50);
              }
LAB_0001298c:
              fflush(stderr);
              free(local_50);
              plist_free(local_4c);
              return -0x4a;
            }
            iVar3 = FUN_00012318();
            if (iVar3 == 0) {
              if (0 < DAT_000271a0) {
                fprintf(stderr,
                        "[libusbmuxd] %s: Could not create device info object from properties!\n",
                        "receive_packet");
              }
              goto LAB_0001298c;
            }
            *param_3 = iVar3;
            local_38 = 0x114;
            local_30 = 4;
          }
          else {
            iVar3 = strcmp(pcVar7,"Detached");
            if (iVar3 == 0) {
              iVar3 = plist_dict_get_item(local_4c,"DeviceID");
              if (iVar3 != 0) {
                plist_get_uint_val(iVar3,&local_40);
                puVar5 = malloc(4);
                local_38 = 0x14;
                *param_3 = (int)puVar5;
                *puVar5 = (undefined4)local_40;
                local_30 = 5;
              }
            }
            else {
              iVar3 = strcmp(pcVar7,"Paired");
              if (iVar3 == 0) {
                iVar3 = plist_dict_get_item(local_4c,"DeviceID");
                if (iVar3 != 0) {
                  plist_get_uint_val(iVar3,&local_40);
                  puVar5 = malloc(4);
                  local_38 = 0x14;
                  *param_3 = (int)puVar5;
                  *puVar5 = (undefined4)local_40;
                  local_30 = 6;
                }
              }
              else {
                iVar3 = strcmp(pcVar7,"Activated");
                if (iVar3 == 0) {
                  iVar3 = plist_dict_get_item(local_4c,"DeviceID");
                  if (iVar3 != 0) {
                    plist_get_uint_val(iVar3,&local_40);
                    puVar5 = malloc(4);
                    local_38 = 0x14;
                    *param_3 = (int)puVar5;
                    *puVar5 = (undefined4)local_40;
                    local_30 = 9;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar7,"Deactivated");
                  if (iVar3 != 0) {
                    local_48 = (char *)0x0;
                    uStack_44 = 0;
                    plist_to_xml(local_4c,&local_48,&uStack_44);
                    if (0 < DAT_000271a0) {
                      fprintf(stderr,"[libusbmuxd] %s: Unexpected message \'%s\' in plist:\n%s\n",
                              "receive_packet",local_50,local_48);
                    }
                    fflush(stderr);
                    free(local_48);
                    free(local_50);
                    plist_free(local_4c);
                    return -0x4a;
                  }
                  iVar3 = plist_dict_get_item(local_4c,"DeviceID");
                  if (iVar3 != 0) {
                    plist_get_uint_val(iVar3,&local_40);
                    puVar5 = malloc(4);
                    local_38 = 0x14;
                    *param_3 = (int)puVar5;
                    *puVar5 = (undefined4)local_40;
                    local_30 = 10;
                  }
                }
              }
            }
          }
        }
        free(local_50);
      }
      plist_free(local_4c);
      iVar3 = local_38;
      goto LAB_0001261a;
    }
    iVar3 = local_38;
    if (local_30 == 4) {
      puVar6 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        puVar6 = malloc(0x104);
        if (puVar6 == (undefined4 *)0x0) {
          if (-1 < DAT_000271a0) {
            fprintf(stderr,"[libusbmuxd] %s: Out of memory while allocating device info object\n",
                    "device_info_from_device_record");
          }
          fflush(stderr);
          iVar3 = local_38;
        }
        else {
          uVar2 = *(ushort *)(puVar5 + 1);
          uVar1 = *(undefined1 *)(puVar5 + 0x43);
          *puVar6 = *puVar5;
          puVar6[1] = (uint)uVar2;
          *(undefined1 *)(puVar6 + 0x40) = uVar1;
          pcVar7 = stpncpy((char *)(puVar6 + 2),(char *)((int)puVar5 + 6),0x2a);
          *pcVar7 = '\0';
          FUN_000122c8(puVar6);
          iVar3 = local_38;
        }
      }
LAB_000127da:
      free(puVar5);
      *param_3 = (int)puVar6;
      goto LAB_0001261a;
    }
  }
  *param_3 = (int)puVar5;
LAB_0001261a:
  *param_2 = local_38;
  param_2[1] = iStack_34;
  param_2[2] = local_30;
  param_2[3] = iStack_2c;
  return iVar3;
}
