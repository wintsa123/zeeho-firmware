// 功能：功能未能确认；检查条件 param_2 < 0x77。
// 名称：FUN_41b791f4
// 地址：0x41b791f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b791f4(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  *param_1 = 0;
  param_1[6] = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = 0x1e;
  param_1[3] = 0xffffffff;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[4] = 0xffffffff;
  param_1[5] = &QArrayData::shared_null;
  param_1[9] = 1;
  if (param_2 < 0x77) {
    local_14 = &QArrayData::shared_null;
    uStack_10 = param_3;
    FUN_41b79148(param_1,param_2,&local_14,&QArrayData::shared_null,param_1);
    FUN_41ad6ade(&local_14);
  }
  return param_1;
}
