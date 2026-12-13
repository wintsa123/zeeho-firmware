// 功能：功能未能确认；根据 param_3 分派处理分支。
// 名称：FUN_00298960
// 地址：0x298960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00298960(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_00344da4;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_002a33a2(param_1);
    uVar3 = FUN_002a3388(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_002a33ba(param_1,param_2);
    break;
  case 3:
    FUN_002a33f6(param_1);
  }
  return 0;
}
