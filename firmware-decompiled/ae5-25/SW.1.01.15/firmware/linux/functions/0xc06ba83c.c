// 功能：功能未能确认；可见对 inet6_csk_route_socket 的调用。
// 名称：inet6_csk_update_pmtu
// 地址：0xc06ba83c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_csk_update_pmtu(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_58 [72];

  uVar1 = inet6_csk_route_socket(param_1,auStack_58);
  if (uVar1 < 0xfffff001) {
    (**(code **)(*(int *)(uVar1 + 0x10) + 0x2c))(uVar1,param_1,0,param_2);
    uVar1 = inet6_csk_route_socket(param_1,auStack_58);
    if (uVar1 < 0xfffff001) {
      return uVar1;
    }
  }
  return 0;
}
