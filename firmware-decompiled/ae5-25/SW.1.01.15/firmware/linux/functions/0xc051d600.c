// 功能：功能未能确认；可见对 disableIRQinterrupts、blk_flush_complete_seq 的调用。
// 名称：mq_flush_data_end_io
// 地址：0xc051d600
// 组件：Linux
// 反编译器：Ghidra 12.2

void mq_flush_data_end_io(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar3 + 0x6c) == 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x350);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x7c) +
                    *(int *)(*(int *)(iVar3 + 0x70) + *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) *
                    4);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x7c) +
                    *(int *)(*(int *)(iVar3 + 0x70) + *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) *
                    4);
    uVar2 = *(undefined4 *)(iVar3 + 0x30);
  }
  disableIRQinterrupts();
  iVar1 = blk_flush_complete_seq(param_1,uVar2,2,param_2);
  if (iVar1 == 0) {
    return;
  }
  blk_mq_run_hw_queue(iVar3,1);
  return;
}
