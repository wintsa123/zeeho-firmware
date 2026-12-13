// 功能：功能未能确认；可见将 0xc 写入 param_1 偏移 8 处的操作。
// 名称：OI_BITSTREAM_ReadUINT4Aligned
// 地址：0x7d404
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_BITSTREAM_ReadUINT4Aligned(OI_BITSTREAM*) */

uint OI_BITSTREAM_ReadUINT4Aligned(OI_BITSTREAM *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  if (*(int *)(param_1 + 8) == 8) {
    *(undefined4 *)(param_1 + 8) = 0xc;
    return (*(uint *)(param_1 + 4) & 0xffffff) >> 0x14;
  }
  pbVar3 = *(byte **)param_1;
  uVar2 = *(uint *)(param_1 + 4);
  *(byte **)param_1 = pbVar3 + 1;
  bVar1 = *pbVar3;
  *(undefined4 *)(param_1 + 8) = 8;
  *(uint *)(param_1 + 4) = (uint)bVar1 | uVar2 << 8;
  return (uVar2 & 0xfffff) >> 0x10;
}
