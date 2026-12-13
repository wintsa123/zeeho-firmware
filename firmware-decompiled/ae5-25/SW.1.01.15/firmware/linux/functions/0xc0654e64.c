// 功能：功能未能确认；可见对 __ip_options_compile、__icmp_send 的调用。
// 名称：ip_options_compile
// 地址：0xc0654e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_options_compile(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_14;

  iVar1 = __ip_options_compile();
  if (iVar1 == 0 || param_3 == 0) {
    return iVar1;
  }
  __icmp_send(param_3,0xc,0,uStack_14,param_3 + 0x1c);
  return iVar1;
}
