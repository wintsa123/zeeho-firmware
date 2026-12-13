// 功能：功能未能确认；可见对 CsrBtPbHeaderValSize 的调用。
// 名称：CsrBtPbApplicationHeaderLen
// 地址：0x158440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPbApplicationHeaderLen(uint param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar5 = 0;
  sVar3 = 3;
  do {
    while( true ) {
      uVar4 = uVar5 & 0xff;
      if ((1 << (uVar5 & 0xff) & param_1) == 0) break;
      uVar5 = uVar5 + 1;
      sVar2 = CsrBtPbHeaderValSize(uVar4);
      sVar3 = sVar2 + 2 + sVar3;
      if (uVar5 == 0x11) goto LAB_00158482;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x11);
LAB_00158482:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar3);
  }
  return;
}
