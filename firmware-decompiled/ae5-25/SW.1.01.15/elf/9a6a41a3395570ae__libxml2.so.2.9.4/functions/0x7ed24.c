// 功能：功能未能确认。
// 名称：xmlRegisterNodeDefault
// 地址：0x7ed24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRegisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = xmlRegisterNodeDefaultValue;
  __xmlRegisterCallbacks = 1;
  xmlRegisterNodeDefaultValue = param_1;
  return uVar1;
}
