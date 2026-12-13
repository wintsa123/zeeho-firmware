// 功能：功能未能确认。
// 名称：rtnl_route_set_metric
// 地址：0x49740
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_metric(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_2 - 1U < 0x11) {
    uVar3 = *(uint *)(param_1 + 0x90);
    uVar1 = 1 << (param_2 - 1U & 0xff);
    *(undefined4 *)(param_1 + param_2 * 4 + 0x48) = param_3;
    if ((uVar3 & uVar1) == 0) {
      *(uint *)(param_1 + 0x90) = uVar1 | uVar3;
      *(char *)(param_1 + 0x2f) = *(char *)(param_1 + 0x2f) + '\x01';
    }
    uVar2 = 0;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}
