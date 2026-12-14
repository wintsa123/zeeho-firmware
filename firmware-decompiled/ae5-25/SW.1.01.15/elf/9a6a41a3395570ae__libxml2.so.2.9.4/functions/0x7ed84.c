// 功能：实现 xmlDeregisterNodeDefault：处理相关业务逻辑；返回处理结果。
// 名称：xmlDeregisterNodeDefault
// 地址：0x7ed84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDeregisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = xmlDeregisterNodeDefaultValue;
  __xmlRegisterCallbacks = 1;
  xmlDeregisterNodeDefaultValue = param_1;
  return uVar1;
}
