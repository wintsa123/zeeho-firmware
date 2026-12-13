// 功能：功能未能确认；可见对 CsrRandomSeed、CsrRandom 的调用。
// 名称：FUN_00189618
// 地址：0x189618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00189618(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)(param_1 + -4);
  do {
    CsrRandomSeed();
    uVar2 = CsrRandom();
    puVar3 = puVar3 + 1;
    *puVar3 = uVar2;
  } while (puVar3 != (undefined4 *)(param_1 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
