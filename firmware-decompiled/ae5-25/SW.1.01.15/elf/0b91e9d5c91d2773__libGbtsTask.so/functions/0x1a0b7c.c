// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_hci_read_remote_version、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
