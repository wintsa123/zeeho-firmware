// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fae8、__stack_chk_fail，根据条件分支处理，返回处理结果。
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
