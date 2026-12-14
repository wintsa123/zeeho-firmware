// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f40，使用字符串 "Off-channel: Action frame sequence done notif…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c7c1c
// 地址：0xc7c1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c7c1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  FUN_000204c8(2,
               "Off-channel: Action frame sequence done notification: pending_action_tx=%p drv_offchan_tx=%d action_tx_wait_time=%d off_channel_freq=%d roc_waiting_drv_freq=%d"
               ,*(undefined4 *)(param_1 + 0xa8c),*(uint *)(param_1 + 0x2e0) >> 0xf & 1,
               *(undefined4 *)(param_1 + 0xabc),*(undefined4 *)(param_1 + 0xa88),
               *(undefined4 *)(param_1 + 0xab8),param_4);
  FUN_00020f40(*(undefined4 *)(param_1 + 0xa8c));
  *(undefined4 *)(param_1 + 0xa8c) = 0;
  if (((*(uint *)(param_1 + 0x2e0) & 0x8000) == 0) ||
     ((*(int *)(param_1 + 0xabc) == 0 && (*(int *)(param_1 + 0xac0) == 0)))) {
    if ((*(int *)(param_1 + 0xa88) != 0) || (*(int *)(param_1 + 0xab8) != 0)) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x120);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
      }
      *(undefined4 *)(param_1 + 0xa88) = 0;
      *(undefined4 *)(param_1 + 0xab8) = 0;
    }
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x118);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
    }
  }
  *(undefined4 *)(param_1 + 0xac0) = 0;
  return;
}
