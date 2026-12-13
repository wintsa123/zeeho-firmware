// 功能：功能未能确认；可见对 ip_route_output_flow 的调用。
// 名称：nf_ip_route
// 地址：0xc0686f60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nf_ip_route(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = ip_route_output_flow(param_1,param_3,0);
  if (uVar1 < 0xfffff001) {
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
