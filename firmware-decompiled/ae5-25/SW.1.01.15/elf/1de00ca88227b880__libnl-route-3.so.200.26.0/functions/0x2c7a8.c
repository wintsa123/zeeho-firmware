// 功能：将调用转交给 rtnl_u32_add_key。
// 名称：rtnl_u32_add_key_uint32
// 地址：0x2c7a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_u32_add_key_uint32(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  rtnl_u32_add_key(param_1,param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 |
                           (param_2 >> 0x10 & 0xff) << 8 | param_2 >> 0x18,
                   param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
                   param_3 >> 0x18,param_4 & 0xfffffffc);
  return;
}
