// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Any_data::_M_access<std::type_info_const*>、FUN_001b49f0、FUN_001b4976、FUN_001b4a08、FUN_001b4a40，操作全局量 PTR_vtable_00273488，按多分支选择处理路径，返回处理结果。
// 名称：FUN_001b40f2
// 地址：0x1b40f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b40f2(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_00273488;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_001b49f0(param_1);
    uVar3 = FUN_001b4976(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_001b4a08(param_1,param_2);
    break;
  case 3:
    FUN_001b4a40(param_1);
  }
  return 0;
}
