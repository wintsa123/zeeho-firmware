// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41aec450
// 地址：0x41aec450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41aec450(int param_1)

{
  QBrush *this;

  this = (QBrush *)(param_1 + 0xf4);
  while (this != (QBrush *)(param_1 + 4)) {
    this = this + -4;
    QBrush::~QBrush(this);
  }
  return param_1;
}
