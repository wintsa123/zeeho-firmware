// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、CARRY4，操作全局量 DAT_000137a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012418
// 地址：0x12418
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

byte * FUN_00012418(byte *param_1)

{
  byte bVar1;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;

  bVar1 = (&DAT_000137a8)[*param_1];
  while ((int)((uint)bVar1 << 0x1a) < 0) {
    param_1 = param_1 + 1;
    bVar1 = (&DAT_000137a8)[*param_1];
  }
  sVar2 = strlen((char *)param_1);
  if (sVar2 != 0) {
    pbVar3 = param_1 + (sVar2 - 1);
    if (!CARRY4((uint)param_1,sVar2 - 1)) {
      do {
        pbVar4 = pbVar3 + -1;
        if (-1 < (int)((uint)(byte)(&DAT_000137a8)[*pbVar3] << 0x1a)) break;
        pbVar3 = pbVar4;
      } while (param_1 <= pbVar4);
    }
    pbVar3[1] = 0;
  }
  return param_1;
}
