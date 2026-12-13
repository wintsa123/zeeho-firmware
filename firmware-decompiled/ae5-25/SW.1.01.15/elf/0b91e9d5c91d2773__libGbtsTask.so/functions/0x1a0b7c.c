// 功能：功能未能确认；可见对 dm_hci_read_remote_version 的调用。
// 名称：FUN_001a0b7c
// 地址：0x1a0b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a0b7c(int param_1)

{
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  if (param_1 != 0) {
    local_24[0] = *(undefined1 *)(param_1 + 0x14);
    local_20 = *(undefined4 *)(param_1 + 0xc);
    uStack_1c = *(undefined4 *)(param_1 + 0x10);
    local_18 = *(undefined4 *)(param_1 + 0x18);
    dm_hci_read_remote_version(local_24,0);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
