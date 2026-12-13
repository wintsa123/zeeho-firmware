// 功能：功能未能确认。
// 名称：FT_Stream_GetUOffset
// 地址：0x1a158
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Stream_GetUOffset(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;

  pbVar4 = *(byte **)(param_1 + 0x20);
  if (pbVar4 + 2 < *(byte **)(param_1 + 0x24)) {
    bVar1 = pbVar4[1];
    bVar3 = *pbVar4;
    bVar2 = pbVar4[2];
    *(byte **)(param_1 + 0x20) = pbVar4 + 3;
    return (uint)bVar1 << 8 | (uint)bVar3 << 0x10 | (uint)bVar2;
  }
  *(byte **)(param_1 + 0x20) = pbVar4;
  return 0;
}
