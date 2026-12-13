// 功能：功能未能确认；可见对 QAbstractFileEngineIterator::QAbstractFileEngineIterator 的调用。
// 名称：FUN_41562dfc
// 地址：0x41562dfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41562dfc(undefined4 *param_1)

{
  QAbstractFileEngineIterator::QAbstractFileEngineIterator();
  *param_1 = &PTR_FUN_41562e2c_1_4178738c;
  param_1[2] = QListData::shared_null;
  param_1[3] = 0xffffffff;
  return param_1;
}
