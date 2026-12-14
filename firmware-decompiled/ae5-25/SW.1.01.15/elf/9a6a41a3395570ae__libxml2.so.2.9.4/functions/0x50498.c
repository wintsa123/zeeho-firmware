// 功能：实现 xmlIOHTTPMatch：检查条件或比较数据并返回判断结果；调用 xmlStrncasecmp，操作全局量 DAT_000c7254，返回处理结果。
// 名称：xmlIOHTTPMatch
// 地址：0x50498
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIOHTTPMatch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = xmlStrncasecmp(param_1,&DAT_000c7254,7,param_4,param_4);
  return iVar1 == 0;
}
