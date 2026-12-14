// 功能：为迁移锁定页上的 buffer_head：逐个 __lock_buffer 加锁，失败时释放已锁缓冲区并重试，返回是否全部锁定
// 名称：buffer_migrate_lock_buffers.part.0
// 地址：0xc048be28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 buffer_migrate_lock_buffers_part_0(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  puVar5 = param_1;
  while( true ) {
    puVar4 = puVar5 + 0xe;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      bVar2 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar2);
    *puVar4 = *puVar4 + 1;
    bVar1 = in_CY << 2 | 8U | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    uVar3 = *puVar5;
    *puVar5 = uVar3 | 4;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    if ((int)(uVar3 << 0x1d) < 0) break;
    puVar5 = (uint *)puVar5[1];
    in_CY = param_1 <= puVar5;
    in_OV = SBORROW4((int)puVar5,(int)param_1);
    in_cpsr = in_cpsr & 0xffffff00;
    if (puVar5 == param_1) {
      return CONCAT44((uint)bVar1 << 0x1b,1);
    }
  }
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = *puVar4 - 1;
  for (; puVar5 != param_1; param_1 = (uint *)param_1[1]) {
    unlock_buffer(param_1);
    puVar4 = param_1 + 0xe;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      bVar2 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar2);
    *puVar4 = *puVar4 - 1;
  }
  return 0;
}
