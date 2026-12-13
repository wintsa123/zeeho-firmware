// 功能：功能未能确认；可见对 xfrm_policy_walk_done 的调用。
// 名称：xfrm_dump_policy_done
// 地址：0xc0692680
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm_dump_policy_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xfrm_policy_walk_done(param_1 + 0x28,&DAT_c082e2c8,param_3,param_4,param_4);
  return 0;
}
