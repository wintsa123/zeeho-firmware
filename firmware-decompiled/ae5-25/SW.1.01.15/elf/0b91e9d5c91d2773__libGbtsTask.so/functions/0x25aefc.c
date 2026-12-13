// 功能：功能未能确认；可见对 dm_sync_acl_closed、dm_acl_set_active_mode 的调用。
// 名称：dm_sync_acl_opened
// 地址：0x25aefc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025af52) */

void dm_sync_acl_opened(int param_1,int param_2)

{
  if (param_2 != 0) {
    dm_sync_acl_closed();
    return;
  }
  if ((*(int *)(param_1 + 0xa4) == 0) || (*(char *)(*(int *)(param_1 + 0xa4) + 0x1e) != '\0')) {
    return;
  }
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x100;
  dm_acl_set_active_mode(param_1,3);
  return;
}
