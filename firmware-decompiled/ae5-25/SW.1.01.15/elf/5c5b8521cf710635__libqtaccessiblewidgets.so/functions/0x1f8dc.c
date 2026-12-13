// 功能：功能未能确认；函数体调用了 FUN_0001f864、FUN_0001b912。
// 名称：FUN_0001f8dc
// 地址：0x1f8dc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f8dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  FUN_0001f864(param_1,param_2,0x2a,&local_14,param_1);
  FUN_0001b912(&local_14);
  *param_1 = &PTR_FUN_000208c8_1_00037440;
  param_1[2] = &PTR_LAB_000208fa_1_00037508;
  param_1[4] = &PTR_LAB_000208f4_1_0003752c;
  param_1[5] = &PTR_LAB_00020900_1_0003757c;
  return param_1;
}
