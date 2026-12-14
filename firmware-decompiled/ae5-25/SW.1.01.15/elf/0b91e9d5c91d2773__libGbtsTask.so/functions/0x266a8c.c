// 功能：实现 dm_sm_hci_write_secure_connections_host_support_cc：设置、写入或发送数据；调用 block、FUN_002663c4，操作全局量 DAT_0047f398，根据条件分支处理。
// 名称：dm_sm_hci_write_secure_connections_host_support_cc
// 地址：0x266a8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00266ac8) */

void dm_sm_hci_write_secure_connections_host_support_cc(void)

{
  if (DAT_0047f398 == 0) {
    return;
  }
  FUN_002663c4();
  return;
}
