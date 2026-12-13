// 功能：功能未能确认；可见对 QRegExp 的调用。
// 名称：FUN_4158b0a8
// 地址：0x4158b0a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4158b0a8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4158b0a8_1_41783010;
  FUN_4158b018(param_1 + 0x28);
  QRegExp::~QRegExp((QRegExp *)(param_1 + 0x1f));
  FUN_4158b054(param_1 + 0x17);
  *param_1 = &PTR_FUN_41581b54_1_41787834;
  FUN_4158036c(param_1);
  return param_1;
}
