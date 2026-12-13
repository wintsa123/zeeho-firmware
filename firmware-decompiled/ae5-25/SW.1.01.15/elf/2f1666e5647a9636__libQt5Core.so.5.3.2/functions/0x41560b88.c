// 功能：功能未能确认；可见对 QAbstractFileEngine 的调用。
// 名称：FUN_41560b88
// 地址：0x41560b88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41560b88(QAbstractFileEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41560b88_1_417872e4;
  QAbstractFileEngine::~QAbstractFileEngine(param_1);
  return param_1;
}
