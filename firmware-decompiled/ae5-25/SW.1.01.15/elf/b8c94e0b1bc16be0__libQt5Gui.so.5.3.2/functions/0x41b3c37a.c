// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3c37a
// 地址：0x41b3c37a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3c37a(int param_1)

{
  if (*(float *)(param_1 + 8) <= 0.0) {
    return false;
  }
  return 0.0 < *(float *)(param_1 + 0xc);
}
