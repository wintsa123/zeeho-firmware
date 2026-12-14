// 功能：IPv4 输出路由统一入口：先按 flowi4 取得路由目的项，若调用方传入 socket 再执行 xfrm_lookup_route 做 IPsec 策略查找并返回结果。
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
