// 功能：实现 aosp_sokcet_on_spp_connected：处理相关业务逻辑；调用 spp_get_channel_by_connect、spp_get_uuid、ap_get_socket_dir、sprintf、spp_is_server，使用字符串 "/%s/rfcomm%02x%02x%x"，并访问全局量 DAT_00485d70，根据条件分支处理。
// 名称：aosp_sokcet_on_spp_connected
// 地址：0x2bab38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_sokcet_on_spp_connected(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *param2;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *param0;

  iVar1 = __stack_chk_guard;
  iVar7 = 0;
  puVar6 = &DAT_00485d70;
  do {
    if (*(char *)(puVar6 + 1) == '\0') {
      uVar2 = *param_2;
      uVar5 = param_2[1];
      iVar4 = iVar7 * 0x7c;
      (&DAT_00485d75)[iVar4] = (char)param_1;
      *(undefined4 *)(&DAT_00485d7c + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x485d80) = uVar5;
      uVar2 = spp_get_channel_by_connect(param_1);
      (&DAT_00485d78)[iVar7 * 0x1f] = uVar2;
      (&DAT_00485d74)[iVar4] = 1;
      iVar3 = spp_get_uuid(param_1);
      param2 = (char *)ap_get_socket_dir();
      param0 = &DAT_00485d84 + iVar4;
      sprintf(param0,"/%s/rfcomm%02x%02x%x",param2,(uint)*(byte *)(iVar3 + 2),
              (uint)*(byte *)(iVar3 + 3),(&DAT_00485d78)[iVar7 * 0x1f]);
      DAT_004784e8 = iVar7;
      iVar4 = spp_is_server(param_1);
      if (iVar4 == 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"spp is client");
        }
        uVar2 = aosp_create_socket(param0,1,0x1b6);
        (&DAT_00485de8)[iVar7 * 0x1f] = uVar2;
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"spp is server,channel:%d",
                              (&DAT_00485d78)[iVar7 * 0x1f]);
        }
        if ((int)(&DAT_00485d70)[iVar7 * 0x1f] < 0) {
          iVar4 = aosp_connect_socket(param0);
          (&DAT_00485d70)[iVar7 * 0x1f] = iVar4;
        }
        else {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"already has socket");
          }
          iVar4 = (&DAT_00485d70)[iVar7 * 0x1f];
        }
        if (iVar4 < 0) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,&DAT_002fd634,"socket is connect fail");
          }
        }
        else {
          uVar2 = (&DAT_00485d78)[iVar7 * 0x1f];
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"channel:%08x,%x",uVar2,
                                (&DAT_00485d78)[iVar7 * 0x1f]);
          }
        }
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"aosp_sokcet_on_spp_connected current_spp_index:%d",
                            DAT_004784e8);
        return;
      }
      goto LAB_002bad84;
    }
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 0x1f;
  } while (iVar7 != 10);
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",*(undefined2 *)((int)param_2 + 6),
                        *(undefined1 *)(param_2 + 1),*param_2);
  }
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
    __android_log_print(6,&DAT_002fd634,"spp connected not slot disconnect\n");
  }
  if (iVar1 == __stack_chk_guard) {
    spp_disconnect(param_1);
    return;
  }
LAB_002bad84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
