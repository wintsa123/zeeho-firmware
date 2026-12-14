// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000144b8
// 地址：0x144b8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_000144b8(byte *param_1)

{
  ushort **ppuVar1;
  byte *pbVar2;
  byte *pbVar3;

  ppuVar1 = __ctype_b_loc();
  do {
    pbVar2 = param_1;
    param_1 = pbVar2 + 1;
  } while ((int)((uint)(*ppuVar1)[*pbVar2] << 0x12) < 0);
  pbVar3 = pbVar2;
  if (*pbVar2 != 0) {
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
    } while (-1 < (int)((uint)(*ppuVar1)[*pbVar3] << 0x12));
  }
  *pbVar3 = 0;
  if (*pbVar2 == 0) {
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
