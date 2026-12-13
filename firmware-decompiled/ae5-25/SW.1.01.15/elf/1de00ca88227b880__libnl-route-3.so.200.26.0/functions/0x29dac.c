// 功能：功能未能确认。
// 名称：rtnl_cls_get_prio
// 地址：0x29dac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_cls_get_prio(int param_1)

{
  undefined2 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x8000) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0xd0);
  }
  return uVar1;
}
