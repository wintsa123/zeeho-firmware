// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：FUN_002681c0
// 地址：0x2681c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002681c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  puVar1 = &DAT_0047f39c;
  puVar2 = DAT_0047f39c;
  while ((puVar2 != (undefined4 *)0x0 && (iVar4 = CsrBtBdAddrEq(puVar2 + 1,param_1), iVar4 == 0))) {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
