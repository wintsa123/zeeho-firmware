// 功能：将调用转交给 xmlNanoHTTPOpen。
// 名称：xmlIOHTTPOpen
// 地址：0x479ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlIOHTTPOpen(undefined4 param_1)

{
  xmlNanoHTTPOpen(param_1,0);
  return;
}
