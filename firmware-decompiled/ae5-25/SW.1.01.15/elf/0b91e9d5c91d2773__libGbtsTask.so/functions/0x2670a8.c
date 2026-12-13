// 功能：功能未能确认；函数体调用了 FUN_00266ed8。
// 名称：sm_af_bond_cfm_ok
// 地址：0x2670a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_bond_cfm_ok(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00266ed8(param_1 + 8,*(undefined1 *)(*(int *)(param_1 + 0x50) + 0x29));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
