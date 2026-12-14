// 功能：校验 ECVariant 动态类型后提取 std::string 载荷，类型不符抛出转换异常。
// 名称：ecVarCast<std::__cxx11::string>
// 地址：0x5125c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string ecVarCast<std::__cxx11::string >(ECVariant&) */

ECVariant * ecVarCast<std::__cxx11::string>(ECVariant *param_1)

{
  pointer_____offset_0x8___ *this;
  int iVar1;
  ECVariant *pEVar2;
  uint *in_r1;
  uint extraout_r3;
  uint uVar3;

  if ((int *)*in_r1 == (int *)0x0) {
    this = &void::typeinfo;
  }
  else {
    this = (pointer_____offset_0x8___ *)(**(code **)(*(int *)*in_r1 + 8))();
  }
  iVar1 = std::type_info::operator==((type_info *)this,(type_info *)&std::__cxx11::string::typeinfo)
  ;
  uVar3 = extraout_r3;
  if ((iVar1 != 0) && (uVar3 = *in_r1, uVar3 != 0xfffffffc)) {
    *(ECVariant **)param_1 = param_1 + 8;
    FUN_0004bf5c(param_1,*(int *)(uVar3 + 4),*(int *)(uVar3 + 4) + *(int *)(uVar3 + 8));
    return param_1;
  }
  entry();
  pEVar2 = (ECVariant *)(uVar3 >> 0x12);
  if (*(ECVariant **)(pEVar2 + 0x34) != pEVar2 + 0x3c) {
    operator_delete(*(ECVariant **)(pEVar2 + 0x34));
  }
  if (*(ECVariant **)(pEVar2 + 0x1c) != pEVar2 + 0x24) {
    operator_delete(*(ECVariant **)(pEVar2 + 0x1c));
  }
  if (*(ECVariant **)(pEVar2 + 4) != pEVar2 + 0xc) {
    operator_delete(*(ECVariant **)(pEVar2 + 4));
  }
  return pEVar2;
}
