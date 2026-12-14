// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b2944
// 地址：0xb2944
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b2944(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;

  bVar2 = *param_1;
  pbVar4 = param_1;
  do {
    pbVar1 = pbVar4 + 1;
    *pbVar4 = *pbVar4 << 1 | *pbVar1 >> 7;
    pbVar4 = pbVar1;
  } while (param_1 + 0xf != pbVar1);
  bVar3 = param_1[0xf] << 1;
  if ((int)((uint)bVar2 << 0x18) < 0) {
    bVar3 = bVar3 ^ 0x87;
  }
  param_1[0xf] = bVar3;
  return;
}
