// 功能：将调用转交给 dm_acl_idle_timeout_change。
// 名称：dm_acl_idle_timeout_extend_short
// 地址：0x263908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00263930) */

void dm_acl_idle_timeout_extend_short(undefined4 param_1)

{
  dm_acl_idle_timeout_change(param_1,0x4008,0x13);
  return;
}
