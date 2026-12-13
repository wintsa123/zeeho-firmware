// 功能：处理 spp_socket_connected_aosp 事件。
// 名称：on_spp_socket_connected_aosp
// 地址：0x2ba74c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void on_spp_socket_connected_aosp(int param_1)

{
  int iVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  iVar3 = *(int *)(param_1 + 4);
  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x11) == '\0') {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"aosp rfcomm socket name err");
    }
LAB_002ba782:
    iVar1 = ap_is_log_enable();
    if (iVar1 == 0) {
LAB_002ba78c:
      iVar3 = ap_is_log_enable();
    }
    else {
      iVar1 = get_log_level();
      if (1 < iVar1) {
        iVar1 = -1;
        goto LAB_002ba7f0;
      }
      iVar3 = ap_is_log_enable();
    }
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"on_spp_socket_connected with no spp");
    }
    shutdown(*(int *)(param_1 + 4),2);
    close(*(int *)(param_1 + 4));
  }
  else {
    iVar1 = 0;
    __s1 = &DAT_00485d84;
    iVar2 = strcmp(&DAT_00485d84,(char *)(param_1 + 0x11));
    while (iVar2 != 0) {
      iVar1 = iVar1 + 1;
      __s1 = __s1 + 0x7c;
      if (iVar1 == 10) goto LAB_002ba782;
      iVar2 = strcmp(__s1,(char *)(param_1 + 0x11));
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
LAB_002ba7f0:
      __android_log_print(4,&DAT_002fd634,"on_spp_socket_connected current_spp_index:%d",iVar1);
      if (iVar1 == -1) goto LAB_002ba78c;
    }
    (&DAT_00485d70)[iVar1 * 0x1f] = *(undefined4 *)(param_1 + 4);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"on_spp_socket_connected fd:%d spp_id:%d",
                          *(undefined4 *)(param_1 + 4),(&DAT_00485d75)[iVar1 * 0x7c]);
    }
    local_34 = (&DAT_00485d78)[iVar1 * 0x1f];
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"channel:%d",local_34);
    }
    write(iVar3,&local_34,4);
    local_3a = 0x14;
    write(iVar3,&local_3a,2);
    local_2c = 0;
    local_28 = 0;
    bdaddr_to_hex(&DAT_00485d7c + iVar1 * 0x7c,&local_2c);
    write(iVar3,&local_2c,6);
    write(iVar3,&local_34,4);
    local_30 = 0;
    write(iVar3,&local_30,4);
    local_38 = 0x3f7;
    local_36 = 0x3f7;
    write(iVar3,&local_38,2);
    write(iVar3,&local_36,2);
    DAT_004784e8 = 0xffffffff;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
