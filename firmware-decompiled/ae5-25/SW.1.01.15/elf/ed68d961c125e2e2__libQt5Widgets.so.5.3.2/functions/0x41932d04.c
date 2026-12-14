// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41932acc、FUN_4187c9e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41932d04
// 地址：0x41932d04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41932d04(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_41932acc();
  iVar1 = *(int *)(param_1 + 0x14);
  if (param_3 < iVar1) {
    FUN_4187c9e4((int *)(param_1 + 0x1c),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
    FUN_4187c9e4((int *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
    FUN_4187c9e4((int *)(param_1 + 0x24),*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
  }
  return param_3 < iVar1;
}
