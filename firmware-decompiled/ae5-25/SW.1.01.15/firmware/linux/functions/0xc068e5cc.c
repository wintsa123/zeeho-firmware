// 功能：功能未能确认；可见对 __xfrm_state_lookup_byaddr、__local_bh_enable_ip 的调用。
// 名称：xfrm_state_lookup_byaddr
// 地址：0xc068e5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_lookup_byaddr(void)

{
  undefined4 uVar1;
  byte in_stack_00000000;
  ushort in_stack_00000004;
  uint uStack_20;
  uint uStack_1c;

  uStack_20 = (uint)in_stack_00000000;
  uStack_1c = (uint)in_stack_00000004;
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  uVar1 = __xfrm_state_lookup_byaddr();
  __local_bh_enable_ip(xfrm_state_lookup_byaddr,0x200);
  return uVar1;
}
