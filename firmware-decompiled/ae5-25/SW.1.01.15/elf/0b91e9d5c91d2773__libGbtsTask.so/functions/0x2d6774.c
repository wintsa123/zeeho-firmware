// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtBdAddrEqZero 的调用。
// 名称：FUN_002d6774
// 地址：0x2d6774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d6774(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (((*(short *)(param_1 + 8) == 3) && (param_2[2] != 0)) &&
     (iVar2 = CsrCmnListSearch(*param_2 + 0x28,CsrBtGattAppInstFindGattId,param_1 + 0x24),
     iVar2 != 0)) {
    iVar3 = CsrBtBdAddrEqZero(param_1 + 0x10);
    if ((iVar3 == 0) || (*(char *)(param_1 + 0xc) != '\0')) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtGattVerifyAddressList
                  (param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 0x14));
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      CsrCmnListIterate(iVar2 + 0x2c,0x2d6811,param_2);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
