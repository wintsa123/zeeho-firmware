// 功能：功能未能确认；块设备的申请路径（__blk_mq_complete_request），调用 blk_mq_end_request，控制流仍需复核。
// 名称：__blk_mq_complete_request
// 地址：0xc0521474
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_complete_request(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x18) + 0x5c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    blk_mq_end_request(param_1,*(undefined4 *)(param_1 + 0x9c));
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x204) << 0x16 < 0) {
    (**(code **)(*(int *)(param_1 + 0x18) + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0521490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
