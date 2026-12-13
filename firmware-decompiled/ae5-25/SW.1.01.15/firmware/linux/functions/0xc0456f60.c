// 功能：功能未能确认；可见对 idr_replace、__local_bh_enable_ip 的调用。
// 名称：cgroup_idr_replace
// 地址：0xc0456f60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_idr_replace(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = idr_replace();
  __local_bh_enable_ip(cgroup_idr_replace,0x200);
  return uVar1;
}
