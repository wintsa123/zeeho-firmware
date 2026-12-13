// 功能：功能未能确认；可见对 __android_log_print、L2CA_FreeConfigPtrs 的调用。
// 名称：CsrBtCmL2capStoreConfigOptions
// 地址：0x1a939c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2capStoreConfigOptions(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions outgoingMtu:%d",param_1[6]);
    }
    *(ushort *)(param_2 + 0x40) = param_1[6];
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions L2CA_MTU_DEFAULT:%d",0x3fd);
    }
    *(undefined2 *)(param_2 + 0x40) = 0x3fd;
  }
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions outgoingFlush:%d",param_1[7])
      ;
    }
    *(ushort *)(param_2 + 0x46) = param_1[7];
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions L2CA_FLUSH_TO_DEFAULT:%d",
                          0xffff);
    }
    *(undefined2 *)(param_2 + 0x46) = 0xffff;
  }
  if ((((int)((uint)*param_1 << 0x1c) < 0) && (*(char **)(param_1 + 10) != (char *)0x0)) &&
     (**(char **)(param_1 + 10) == '\x03')) {
    *(undefined1 *)(param_2 + 0x2e) = 1;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions txMaxCount:%d",
                          *(undefined1 *)(*(int *)(param_1 + 10) + 1));
    }
    iVar3 = *(int *)(param_1 + 10);
    uVar1 = *param_1;
    *(ushort *)(param_2 + 0x2a) = (ushort)*(byte *)(iVar3 + 1);
    if (((int)((uint)uVar1 << 0x19) < 0) && (*(char *)(iVar3 + 1) == '\0')) {
      *(ushort *)(param_2 + 0x2a) = param_1[0x10];
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"BtCmL2capStoreConfigOptions ext_window:%d",
                            *(undefined2 *)(param_2 + 0x2a));
      }
    }
  }
  else if (*(short *)(param_2 + 0x6c) == 1) {
    *(undefined1 *)(param_2 + 0x2e) = 0;
    *(undefined2 *)(param_2 + 0x2a) = 4;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "BtCmL2capStoreConfigOptions MAX_BUFFERED_L2CAP_HIGH_PRIORITY_REQUESTS:%d"
                          ,*(undefined2 *)(param_2 + 0x2a));
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x2e) = 0;
    *(undefined2 *)(param_2 + 0x2a) = 2;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "BtCmL2capStoreConfigOptions MAX_BUFFERED_L2CAP_REQUESTS:%d",
                          *(undefined2 *)(param_2 + 0x2a));
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_FreeConfigPtrs(param_1);
  return;
}
