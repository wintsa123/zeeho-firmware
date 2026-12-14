// 功能：等待 host 错误处理结束：在 recovering 状态时睡眠等待，host 删除/离线时返回 -ENODEV，否则返回可继续状态。
// 名称：scsi_block_when_processing_errors
// 地址：0xc0596d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_block_when_processing_errors(int *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auStack_1c [20];

  if (2 < *(int *)(*param_1 + 300) - 5U) {
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0xe8) << 0x19)) goto LAB_c0596d86;
  }
  init_wait_entry(auStack_1c,0);
  while( true ) {
    prepare_to_wait_event(*param_1 + 0x44,auStack_1c,2);
    iVar1 = *param_1;
    if ((2 < *(int *)(iVar1 + 300) - 5U) && (-1 < (int)((uint)*(byte *)(iVar1 + 0xe8) << 0x19)))
    break;
    schedule();
  }
  finish_wait(iVar1 + 0x44,auStack_1c);
LAB_c0596d86:
  uVar2 = param_1[0xe1];
  iVar1 = uVar2 - 6;
  bVar5 = 3 < uVar2;
  bVar3 = uVar2 != 4;
  if (bVar3) {
    bVar5 = iVar1 != 0;
  }
  bVar4 = iVar1 != 1;
  if (bVar5 && (bVar3 && bVar4)) {
    iVar1 = 1;
  }
  if (!bVar5 || (!bVar3 || !bVar4)) {
    iVar1 = 0;
  }
  return iVar1;
}
