// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2c6dc
// 地址：0x41b2c6dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b2c6dc(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return *(int *)(param_1 + 0x10) == *(int *)(param_1 + 8);
  }
  return false;
}
