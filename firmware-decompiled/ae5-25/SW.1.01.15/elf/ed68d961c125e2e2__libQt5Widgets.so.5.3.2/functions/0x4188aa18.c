// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4188aa24，反编译提示：通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_4188aa18
// 地址：0x4188aa18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188aa18(int *param_1)

{
  int iVar1;

  iVar1 = param_1[4];
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x4188aa24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}
