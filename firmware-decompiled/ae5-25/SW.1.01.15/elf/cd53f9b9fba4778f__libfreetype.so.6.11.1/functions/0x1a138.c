// 功能：实现 FT_Stream_GetUShortLE：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_GetUShortLE
// 地址：0x1a138
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Stream_GetUShortLE(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = *(byte **)(param_1 + 0x20);
  pbVar2 = pbVar4 + 1;
  if (pbVar2 < *(byte **)(param_1 + 0x24)) {
    pbVar3 = (byte *)(uint)pbVar4[1];
    uVar1 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 2;
  }
  else {
    uVar1 = 0;
    pbVar3 = pbVar2;
  }
  *(byte **)(param_1 + 0x20) = pbVar4;
  if (pbVar2 < *(byte **)(param_1 + 0x24)) {
    uVar1 = uVar1 | (int)pbVar3 << 8;
  }
  return uVar1;
}
