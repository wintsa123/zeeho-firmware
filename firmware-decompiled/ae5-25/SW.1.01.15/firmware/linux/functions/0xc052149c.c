// 功能：功能未能确认；块设备的申请路径（blk_mq_complete_request），调用 __blk_mq_complete_request。
// 名称：blk_mq_complete_request
// 地址：0xc052149c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_complete_request(int param_1,undefined4 param_2)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  __blk_mq_complete_request();
  return;
}
