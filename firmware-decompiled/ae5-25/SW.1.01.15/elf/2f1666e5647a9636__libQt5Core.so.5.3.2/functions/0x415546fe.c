// 功能：功能未能确认；可见调用方 QFile::QFile。
// 名称：FUN_415546fe
// 地址：0x415546fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415546fe(undefined4 *param_1)

{
  FUN_41555dee();
  *param_1 = &PTR_FUN_415546ca_1_41786f54;
  param_1[0x2d] = QArrayData::shared_null;
  return param_1;
}
