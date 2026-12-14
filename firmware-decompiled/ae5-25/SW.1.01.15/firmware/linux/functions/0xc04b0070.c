// 功能：清除块设备上对应块的 buffer 元数据：调用 __find_get_block_slow 查目标块，找到后清除 BH_Dirty；若其 BH_Lock 位已置位则 __wait_on_buffer 等待，再清除 BH_Req/Mapped 相关状态位(掩码 0xfffffff7)，最后 __brelse 释放；未找到直接返回。
// 名称：unmap_underlying_metadata
// 地址：0xc04b0070
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_underlying_metadata(void)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  uint in_cpsr;
  undefined8 uVar9;

  uVar9 = __find_get_block_slow();
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puVar1 = (uint *)uVar9;
  if (puVar1 == (uint *)0x0) {
    return;
  }
  disableIRQinterrupts();
  *puVar1 = *puVar1 & 0xfffffffd;
  bVar8 = (in_cpsr >> 0x1b & 1) != 0;
  cVar5 = (in_cpsr >> 0x1c & 1) != 0;
  cVar4 = (*puVar1 & 8) != 0;
  iVar3 = *puVar1 << 0x1d;
  cVar6 = iVar3 < 0;
  cVar7 = iVar3 == 0;
  if ((bool)cVar6) {
    __wait_on_buffer();
    uVar2 = extraout_r1;
  }
  disableIRQinterrupts();
  *puVar1 = *puVar1 & 0xfffffff7;
  __brelse(puVar1,uVar2,
           (uint)(byte)(cVar6 << 4 | cVar7 << 3 | cVar4 << 2 | cVar5 << 1 | bVar8) << 0x1b);
  return;
}
