// 功能：功能未能确认；可见将 0 写入 DAT_0047f356 的操作。
// 名称：dm_acl_policy_manager_init
// 地址：0x25f548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025f574) */

void dm_acl_policy_manager_init(void)

{
  DAT_0047f356 = 0;
  DAT_0047f354 = 0;
  DAT_0047f358 = 0;
  DAT_0047f35c = 0;
  return;
}
