// 功能：功能未能确认；可见对 __xmlLineNumbersDefaultValue 的调用。
// 名称：xmlLineNumbersDefault
// 地址：0x3584c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlLineNumbersDefault(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__xmlLineNumbersDefaultValue();
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)__xmlLineNumbersDefaultValue();
  *puVar1 = param_1;
  return uVar2;
}
