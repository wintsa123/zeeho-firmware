// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x41b22858，反编译提示：通过 *param_1 + 0xcc 处的函数指针间接调用。
// 名称：FUN_41b2283e
// 地址：0x41b2283e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2283e(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[0x22];
  if ((param_2 < *(int *)(iVar1 + 4)) &&
     (*(int *)(iVar1 + param_2 * 4 + *(int *)(iVar1 + 0xc)) != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b22858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}
