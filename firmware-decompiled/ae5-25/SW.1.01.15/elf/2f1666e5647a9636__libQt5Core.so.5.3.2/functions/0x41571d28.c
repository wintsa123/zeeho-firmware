// 功能：功能未能确认；可见对 QFileInfo、QAbstractFileEngineIterator 的调用。
// 名称：FUN_41571d28
// 地址：0x41571d28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngineIterator * FUN_41571d28(QAbstractFileEngineIterator *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41571d28_1_417874e4;
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0x10));
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0xc));
  FUN_41571f58(*(undefined4 *)(param_1 + 8));
  QAbstractFileEngineIterator::~QAbstractFileEngineIterator(param_1);
  return param_1;
}
