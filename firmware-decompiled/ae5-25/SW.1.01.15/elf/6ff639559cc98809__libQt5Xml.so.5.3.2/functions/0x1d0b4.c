// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0001d0b4
// 地址：0x1d0b4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d0b4(undefined4 *param_1,int param_2)

{
  *param_1 = 1;
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[1] = param_2;
  param_1[4] = &QListData::shared_null;
  if (param_2 != 0) {
    FUN_00021d0e(param_2 + 4);
  }
  param_1[5] = 0;
  return param_1;
}
