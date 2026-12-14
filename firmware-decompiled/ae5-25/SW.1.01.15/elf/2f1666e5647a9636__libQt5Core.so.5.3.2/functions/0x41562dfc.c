// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractFileEngineIterator::QAbstractFileEngineIterator，操作全局量 PTR_FUN_41562e2c_1_4178738c，读写参数对象字段，返回处理结果。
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
