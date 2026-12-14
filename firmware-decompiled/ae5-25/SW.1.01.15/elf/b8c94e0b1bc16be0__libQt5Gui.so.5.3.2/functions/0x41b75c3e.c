// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b75c18，读写参数对象字段。
// 名称：FUN_41b75c3e
// 地址：0x41b75c3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75c3e(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_41b75c18(param_1,*(int *)(param_1 + 4) + 1,param_3,param_4,param_4);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4) = *param_2;
  *(int *)(param_1 + 4) = iVar1 + 1;
  return;
}
