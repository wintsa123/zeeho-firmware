// 功能：将调用转交给 xmlXPathRegisterVariableNS。
// 名称：xmlXPathRegisterVariable
// 地址：0x5c9d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisterVariable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xmlXPathRegisterVariableNS(param_1,param_2,0,param_3);
  return;
}
