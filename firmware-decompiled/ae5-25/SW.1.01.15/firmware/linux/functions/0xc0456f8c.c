// 功能：功能未能确认；可见对 idr_remove、__local_bh_enable_ip 的调用。
// 名称：cgroup_idr_remove
// 地址：0xc0456f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_idr_remove(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  idr_remove();
  __local_bh_enable_ip(cgroup_idr_remove,0x200);
  return;
}
