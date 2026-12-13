// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// 名称：returnConnectAbleParameters
// 地址：0x19c4cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnConnectAbleParameters(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  bVar2 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  if ((*(int *)(param_1 + 8) != 0xe) &&
     (bVar2 = *(char *)(param_1 + 0x39) == '\0', *(char *)(param_1 + 0x3a) == '\0')) {
    if (*(short *)(param_1 + 0x3c) == -1) {
      iVar1 = CsrCmnListSearch(param_1 + 0x5d8,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_24);
      if (((iVar1 == 0) || (*(int *)(*(int *)(iVar1 + 0xc) + 0x24) == 7)) &&
         (iVar1 = CsrCmnListSearch(param_1 + 0x5f8,CsrBtCmL2caFindL2caConnElementFromBtConnId,
                                   &local_20), iVar1 == 0)) {
        iVar1 = param_1 + 0x180;
        do {
          if ((*(short *)(param_1 + 0x638) == 0) && (*(int *)(param_1 + 0x62c) == 0x1f))
          goto LAB_0019c530;
          param_1 = param_1 + 0x30;
        } while (param_1 != iVar1);
      }
      else {
LAB_0019c530:
        bVar2 = bVar2 | 2;
      }
    }
    else {
      bVar2 = bVar2 | 2;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
