// 功能：功能未能确认；根据 param_3 分派处理分支。
// 名称：FUN_003a0db0
// 地址：0x3a0db0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0db0(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065efd4;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_003a25ee(param_1);
    uVar3 = FUN_003a25cc(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_003a2606(param_1,param_2);
    break;
  case 3:
    FUN_003a2638(param_1);
  }
  return 0;
}
