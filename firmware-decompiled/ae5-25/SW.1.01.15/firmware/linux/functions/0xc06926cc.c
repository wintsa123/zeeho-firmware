// 功能：功能未能确认；可见对 xfrm_policy_walk_init 的调用。
// 名称：xfrm_dump_policy_start
// 地址：0xc06926cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm_dump_policy_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xfrm_policy_walk_init(param_1 + 0x28,0xff,param_3,param_4,param_4);
  return 0;
}
