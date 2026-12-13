// 功能：功能未能确认；可见对 QAbstractFileEngineIterator::QAbstractFileEngineIterator、QFileInfo::QFileInfo 的调用。
// 名称：FUN_41571cdc
// 地址：0x41571cdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41571cdc(undefined4 *param_1)

{
  QAbstractFileEngineIterator::QAbstractFileEngineIterator();
  param_1[2] = 0;
  *param_1 = &PTR_FUN_41571d28_1_417874e4;
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 3));
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 4));
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}
