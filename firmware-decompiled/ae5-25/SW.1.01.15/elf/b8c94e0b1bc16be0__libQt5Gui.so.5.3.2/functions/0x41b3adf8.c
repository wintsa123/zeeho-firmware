// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3ac08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3adf8
// 地址：0x41b3adf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3adf8(int param_1)

{
  int iVar1;

  FUN_41b3ac08(param_1,*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x88));
  iVar1 = *(int *)(param_1 + 0x88) * 2;
  if (iVar1 < 0x30d41) {
    *(int *)(param_1 + 0x88) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 200000;
  }
  return;
}
