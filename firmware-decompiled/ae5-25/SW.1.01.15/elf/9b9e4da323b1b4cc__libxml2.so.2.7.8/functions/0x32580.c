// 功能：功能未能确认；可见对 __xmlSubstituteEntitiesDefaultValue 的调用。
// 名称：xmlSubstituteEntitiesDefault
// 地址：0x32580
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSubstituteEntitiesDefault(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__xmlSubstituteEntitiesDefaultValue();
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)__xmlSubstituteEntitiesDefaultValue();
  *puVar1 = param_1;
  return uVar2;
}
