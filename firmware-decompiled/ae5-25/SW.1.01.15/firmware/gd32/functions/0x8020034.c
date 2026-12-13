// 功能：以零为初值，用当前字节和累加值高八位索引 16 位校验表，按字节迭代计算校验值。
// 名称：FUN_08020034
// 地址：0x8020034
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08020034(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = 0;
  pbVar3 = param_1;
  do {
    pbVar2 = pbVar3 + 1;
    uVar1 = ((uint)*(ushort *)(&DAT_08050258 + ((uint)*pbVar3 ^ uVar1 >> 8) * 2) ^ uVar1 << 8) &
            0xffff;
    pbVar3 = pbVar2;
  } while (param_1 + param_2 != pbVar2);
  return uVar1;
}
