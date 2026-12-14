// 功能：阻塞磁盘事件处理：加锁取消 check_events 延迟工作并递增事件阻塞计数，防止并发处理。
// 名称：disk_block_events
// 地址：0xc0525350
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_block_events(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar2 = *(int *)(param_1 + 0x224);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = iVar2 + 0xc;
  mutex_lock(iVar3);
  disableIRQinterrupts();
  iVar1 = *(int *)(iVar2 + 0x18);
  *(int *)(iVar2 + 0x18) = iVar1 + 1;
  if (iVar1 == 0) {
    cancel_delayed_work_sync
              (*(int *)(param_1 + 0x224) + 0x28,1,
               (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    mutex_unlock(iVar3);
    return;
  }
  mutex_unlock(iVar3);
  return;
}
