// 功能：将调用转交给 xmlNewDocPI。
// 名称：xmlNewPI
// 地址：0x419fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNewPI(undefined4 param_1,undefined4 param_2)

{
  xmlNewDocPI(0,param_1,param_2);
  return;
}
