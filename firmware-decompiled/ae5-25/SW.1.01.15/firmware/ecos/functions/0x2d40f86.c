// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34cde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d40f86
// 地址：0x2d40f86
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d40f86(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  for (uVar1 = param_4; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
    iVar4 = iVar4 + 1;
  }
  iVar4 = 0x1f - iVar4 >> 1;
  if (iVar4 < 8) {
    iVar2 = param_4 << ((7 - iVar4) * 2 & 0x1fU);
  }
  else {
    iVar2 = (int)param_4 >> ((iVar4 + -7) * 2 & 0x1fU);
  }
  iVar2 = FUN_ram_02d34cde(iVar2);
  iVar3 = 0;
  do {
    *(short *)(param_2 + iVar3 * 2) =
         (short)(((1 << (iVar4 + 1U & 0x1f)) >> 1) +
                 (int)(short)(iVar2 * param_5 + 0x4000 >> 0xf) *
                 (int)*(short *)(param_1 + iVar3 * 4) >> (iVar4 + 1U & 0x1f));
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_3);
  return;
}
