// 功能：功能未能确认；块设备的启动路径（blk_mq_start_stopped_hw_queues），调用 blk_mq_run_hw_queue。
// 名称：blk_mq_start_stopped_hw_queues
// 地址：0xc0522080
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_start_stopped_hw_queues(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar6;

  uVar3 = *(uint *)(param_1 + 0x80);
  if (uVar3 == 0) {
    return;
  }
  uVar5 = 0;
  do {
    iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 4);
    iVar4 = *(uint *)(iVar2 + 8) << 0x1f;
    uVar6 = in_cpsr;
    if (iVar4 < 0) {
      bVar1 = (iVar4 == 0) << 3 | 0x10U | ((*(uint *)(iVar2 + 8) & 2) != 0) << 2 | in_OV << 1 | in_Q
      ;
      disableIRQinterrupts();
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffe;
      uVar6 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      blk_mq_run_hw_queue(iVar2,param_2,(uint)bVar1 << 0x1b);
      uVar3 = *(uint *)(param_1 + 0x80);
    }
    uVar5 = uVar5 + 1;
    in_OV = SBORROW4(uVar3,uVar5);
    in_cpsr = uVar6;
  } while (uVar5 < uVar3);
  return;
}
