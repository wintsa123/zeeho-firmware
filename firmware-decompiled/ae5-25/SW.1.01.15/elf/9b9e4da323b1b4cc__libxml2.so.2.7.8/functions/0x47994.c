// 功能：功能未能确认；可见对 xmlStrncasecmp 的调用。
// 名称：xmlIOFTPMatch
// 地址：0x47994
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlIOFTPMatch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = xmlStrncasecmp(param_1,&DAT_000a946d,6,param_4,param_4);
  return iVar1 == 0;
}
