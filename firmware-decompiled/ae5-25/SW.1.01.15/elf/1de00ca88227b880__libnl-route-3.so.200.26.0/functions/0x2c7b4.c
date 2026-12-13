// 功能：功能未能确认；可见对 rtnl_u32_add_key 的调用。
// 名称：rtnl_u32_add_key_in_addr
// 地址：0x2c7b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_u32_add_key_in_addr(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;

  uVar1 = -1 << (0x20U - param_3 & 0xff);
  rtnl_u32_add_key(param_1,*param_2,
                   uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18);
  return;
}
