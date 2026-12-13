// 功能：功能未能确认；函数体调用了 FUN_41973760、FUN_419733c4。
// 名称：FUN_4197322c
// 地址：0x4197322c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197322c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  param_1[2] = 0;
  local_20 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41973760(&uStack_1c,param_1);
  FUN_419733c4(&uStack_1c);
  FUN_419733c4(&local_20);
  local_20 = param_1[1];
  param_1[1] = &QArrayData::shared_null;
  FUN_419737d0(&uStack_1c,param_1 + 1);
  FUN_419733de(&uStack_1c);
  FUN_419733de(&local_20);
  return;
}
