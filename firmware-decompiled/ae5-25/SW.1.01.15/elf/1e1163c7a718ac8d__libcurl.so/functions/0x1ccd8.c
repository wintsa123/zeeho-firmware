// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x0001cce6，返回处理结果。
// 名称：FUN_0001ccd8
// 地址：0x1ccd8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ccd8(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000000;

  if (param_1 == (int *)0x0) {
    *in_stack_00000000 = 0x38;
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001cce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1;
}
