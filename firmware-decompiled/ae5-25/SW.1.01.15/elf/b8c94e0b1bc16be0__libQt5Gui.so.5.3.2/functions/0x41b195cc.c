// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_41b195cc
// 地址：0x41b195cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b195cc(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (iVar1 = FUN_41ad7834(param_1 + 2), iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b195e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))(param_1);
  return;
}
