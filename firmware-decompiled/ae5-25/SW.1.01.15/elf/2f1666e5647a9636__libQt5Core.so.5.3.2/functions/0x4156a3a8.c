// 功能：功能未能确认；可见调用方 QUrlQuery::QUrlQuery。
// 名称：FUN_4156a3a8
// 地址：0x4156a3a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156a3a8(undefined4 *param_1,int *param_2)

{
  *param_1 = 0;
  param_1[1] = QListData::shared_null;
  param_1[2] = 0x26003d;
  if (*(int *)(*param_2 + 4) != 0) {
    FUN_41569a4c();
  }
  return param_1;
}
