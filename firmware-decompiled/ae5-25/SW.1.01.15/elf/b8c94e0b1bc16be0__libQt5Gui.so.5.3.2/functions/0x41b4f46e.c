// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::QFont、QColor::invalidate、FUN_41b4f3ec，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4f46e
// 地址：0x41b4f46e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4f46e(int param_1,undefined4 param_2)

{
  QFont::QFont((QFont *)(param_1 + 0x14));
  QColor::invalidate((QColor *)(param_1 + 0x1c));
  FUN_41b4f3ec(param_1,param_2);
  return param_1;
}
