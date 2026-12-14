// 功能：实现 xmlLineNumbersDefault：处理相关业务逻辑；调用 __xmlLineNumbersDefaultValue，返回处理结果。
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
