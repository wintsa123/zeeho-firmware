// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLocale::~QLocale、FUN_4186e0ca、FUN_41873d40、FUN_418d2c48，读写参数对象字段，返回处理结果。
// 名称：FUN_418d2c64
// 地址：0x418d2c64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d2c64(undefined4 *param_1)

{
  *param_1 = QColor::operator=;
  QLocale::~QLocale((QLocale *)(param_1 + 0x18));
  FUN_4186e0ca(param_1 + 0x17);
  FUN_41873d40(param_1 + 0x16);
  FUN_418d2c48(param_1 + 5);
  FUN_4186e0ca(param_1 + 4);
  return param_1;
}
