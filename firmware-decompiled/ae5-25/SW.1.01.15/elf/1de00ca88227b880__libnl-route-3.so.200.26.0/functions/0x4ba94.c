// 功能：功能未能确认。
// 名称：rtnl_tc_get_linktype
// 地址：0x4ba94
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_get_linktype(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x2000) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 0x200) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x3c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x48);
  }
  return uVar1;
}
