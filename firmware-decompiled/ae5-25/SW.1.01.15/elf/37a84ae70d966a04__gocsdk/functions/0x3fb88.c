// 功能：功能未能确认；函数体调用了 FUN_0003fae8。
// 名称：FUN_0003fb88
// 地址：0x3fb88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fb88(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0003fae8();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
