// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo 的调用。
// 名称：FUN_41576d3e
// 地址：0x41576d3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41576d3e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puStack_18;
  undefined4 uStack_14;

  *param_1 = QListData::shared_null;
  puStack_18 = param_1;
  uStack_14 = param_2;
  FUN_41577594((QString *)&puStack_18);
  QFileInfo::QFileInfo((QFileInfo *)&uStack_14,(QString *)&puStack_18);
  FUN_41552d6e(param_1,(QFileInfo *)&uStack_14);
  QFileInfo::~QFileInfo((QFileInfo *)&uStack_14);
  FUN_414d7bdc((QString *)&puStack_18);
  return param_1;
}
