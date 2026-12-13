// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_41552dd0
// 地址：0x41552dd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41552dd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  uVar1 = param_2[1];
  *param_2 = QArrayData::shared_null;
  param_2[1] = QArrayData::shared_null;
  param_1[1] = uVar1;
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 2),(QFileInfo *)(param_2 + 2));
  return param_1;
}
