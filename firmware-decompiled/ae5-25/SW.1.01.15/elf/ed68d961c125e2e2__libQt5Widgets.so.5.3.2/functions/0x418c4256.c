// 功能：功能未能确认；可见对 QDate::currentDate 的调用。
// 名称：FUN_418c4256
// 地址：0x418c4256
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c4256(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;

  *param_1 = &QListData::shared_null;
  param_1[1] = &QListData::shared_null;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  param_1[10] = 1;
  QDate::currentDate();
  param_1[8] = param_1;
  param_1[9] = param_2;
  param_1[6] = param_1;
  param_1[7] = param_2;
  pvVar1 = operator_new(0x14);
  FUN_418c4208();
  param_1[2] = pvVar1;
  pvVar1 = operator_new(0x14);
  FUN_418c41d0();
  param_1[3] = pvVar1;
  pvVar1 = operator_new(0x14);
  FUN_418c4198();
  param_1[4] = pvVar1;
  return param_1;
}
