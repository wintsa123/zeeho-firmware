// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34d38，操作全局量 LAB_ram_02d3e228，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3e1e4
// 地址：0x2d3e1e4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3e1e4(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_4 + param_5 * 4);
  iVar3 = *(int *)(param_4 + (param_1 + param_5) * 4);
  uVar4 = iVar3 * (uint)(iVar5 <= iVar3) | iVar5 * (uint)(iVar3 < iVar5);
  if ((int)uVar4 < 1) {
    uVar4 = 0xfffffff3;
  }
  else {
    iVar6 = 0;
    for (; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
      iVar6 = iVar6 + 1;
    }
    uVar4 = 0x12 - iVar6;
    if (0 < (int)uVar4) {
      sVar2 = (short)(iVar5 >> (uVar4 & 0x1f));
      sVar1 = (short)(iVar3 >> (uVar4 & 0x1f));
      goto LAB_ram_02d3e228;
    }
  }
  sVar2 = (short)(iVar5 << (-uVar4 & 0x1f));
  sVar1 = (short)(iVar3 << (-uVar4 & 0x1f));
LAB_ram_02d3e228:
  iVar5 = (int)sVar2;
  iVar6 = (int)sVar1;
  sVar2 = FUN_ram_02d34d38(iVar5 * iVar5 + 1 + iVar6 * iVar6);
  for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
    *param_2 = (short)((int)*(short *)(param_3 + iVar3 * 2) *
                       (int)(short)((iVar6 << 0xe) / (int)(short)(sVar2 + 1)) +
                       (int)(short)((iVar5 << 0xe) / (int)(short)(sVar2 + 1)) * (int)*param_2 >> 0xe
                      );
    param_2 = param_2 + 1;
  }
  return;
}
