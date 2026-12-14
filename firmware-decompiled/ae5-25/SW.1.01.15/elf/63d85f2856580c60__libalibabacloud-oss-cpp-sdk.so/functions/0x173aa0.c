// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Any_data::_M_access<std::type_info_const*>、FUN_001746ee、FUN_001746d4、FUN_00174726、FUN_00174760，操作全局量 PTR_vtable_00272540，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00173aa0
// 地址：0x173aa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00173aa0(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_00272540;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_001746ee(param_1);
    uVar3 = FUN_001746d4(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_00174726(param_1,param_2);
    break;
  case 3:
    FUN_00174760(param_1);
  }
  return 0;
}
