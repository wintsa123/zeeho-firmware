// 功能：将调用转交给 xmlXPathRegisterFuncNS。
// 名称：xmlXPathRegisterFunc
// 地址：0x6b4a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRegisterFunc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xmlXPathRegisterFuncNS(param_1,param_2,0,param_3);
  return;
}
