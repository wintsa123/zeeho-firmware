// 功能：实现 dm_sm_hci_write_simple_pairing_mode_cc：设置、写入或发送数据；调用 __stack_chk_fail、FUN_002663c4，操作全局量 DAT_0047f398、DAT_0047f392，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_write_simple_pairing_mode_cc
// 地址：0x266ad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_write_simple_pairing_mode_cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f398 == 0) {
    return;
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = 2;
    *(undefined1 *)(DAT_0047f398 + 4) = DAT_0047f392;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  FUN_002663c4();
  return;
}
