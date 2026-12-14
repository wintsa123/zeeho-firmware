// 功能：实现 dm_sm_hci_write_simple_pairing_debug_mode_cc：设置、写入或发送数据；调用 __stack_chk_fail、FUN_002663c4，操作全局量 DAT_0047f398、DAT_0047f394，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_write_simple_pairing_debug_mode_cc
// 地址：0x266b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_write_simple_pairing_debug_mode_cc(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f398 == 0) {
    return;
  }
  if (param_1 != 0) {
    *(ushort *)(DAT_0047f398 + 8) = *(ushort *)(DAT_0047f398 + 8) & 0xfffb | DAT_0047f394 & 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_002663c4();
  return;
}
