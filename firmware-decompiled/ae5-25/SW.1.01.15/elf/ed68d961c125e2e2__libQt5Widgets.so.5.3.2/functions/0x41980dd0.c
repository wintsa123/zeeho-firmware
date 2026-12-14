// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41963abc、FUN_41963b1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980dd0
// 地址：0x41980dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980dd0(int param_1)

{
  int iVar1;

  iVar1 = FUN_41963abc(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
  if (iVar1 == 0) {
    FUN_41963b1c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
    return;
  }
  return;
}
