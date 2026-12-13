// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：rtnl_link_vf_get_spoofchk
// 地址：0x3b59c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_get_spoofchk(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0xc) << 0x1b < 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x40);
    return 0;
  }
  return 0xfffffff3;
}
