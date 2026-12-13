// 功能：功能未能确认；可见对 __xfrm_state_bump_genids、__xfrm_state_insert 的调用。
// 名称：xfrm_state_insert
// 地址：0xc068f440
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_insert(void)

{
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  __xfrm_state_bump_genids();
  __xfrm_state_insert();
  __local_bh_enable_ip(xfrm_state_insert,0x200);
  return;
}
