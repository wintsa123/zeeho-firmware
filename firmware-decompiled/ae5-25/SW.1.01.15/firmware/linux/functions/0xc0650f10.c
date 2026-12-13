// 功能：功能未能确认；可见对 __ip_route_output_key_hash、xfrm_lookup_route 的调用。
// 名称：ip_route_output_flow
// 地址：0xc0650f10
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_route_output_flow(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = __ip_route_output_key_hash(param_1,param_2,0xffffffff);
  if ((uVar1 < 0xfffff001) && (*(char *)(param_2 + 0xe) != '\0')) {
    xfrm_lookup_route(param_1,uVar1,param_2,param_3,0);
    return;
  }
  return;
}
