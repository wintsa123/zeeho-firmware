// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_ram_02d44ef4
// 地址：0x2d44ef4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44ef4(int *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_4 == 0) {
    iVar2 = 0x20;
  }
  else {
    iVar2 = 0;
    for (uVar1 = param_4; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
  }
  uVar1 = param_4;
  for (iVar4 = 0; iVar4 < (int)(param_4 - 1); iVar4 = iVar4 + 2) {
    iVar3 = (int)*(short *)(param_3 + iVar4 * 2 + 2);
    iVar5 = (int)*(short *)(param_3 + iVar4 * 2);
    uVar1 = uVar1 + ((uint)(iVar3 * iVar3 + iVar5 * iVar5) >> (0x1fU - iVar2 & 0x1f));
  }
  if (iVar4 < (int)param_4) {
    iVar4 = (int)*(short *)(param_3 + iVar4 * 2);
    uVar1 = uVar1 + ((uint)(iVar4 * iVar4) >> (0x1fU - iVar2 & 0x1f));
  }
  if (uVar1 == 0) {
    iVar4 = 0x20;
  }
  else {
    iVar4 = 0;
    for (; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar4 = (0x22 - iVar2) - iVar4;
  iVar2 = 0;
  uVar1 = iVar4 * (uint)(-1 < iVar4);
  for (iVar4 = 0; iVar4 < (int)(param_4 - 1); iVar4 = iVar4 + 2) {
    iVar3 = (int)*(short *)(param_3 + iVar4 * 2 + 2);
    iVar5 = (int)*(short *)(param_3 + iVar4 * 2);
    iVar2 = iVar2 + ((uint)(iVar3 * iVar3 + iVar5 * iVar5) >> (uVar1 & 0x1f));
  }
  if (iVar4 < (int)param_4) {
    iVar4 = (int)*(short *)(param_3 + iVar4 * 2);
    iVar2 = iVar2 + ((uint)(iVar4 * iVar4) >> (uVar1 & 0x1f));
  }
  *param_2 = uVar1;
  *param_1 = iVar2;
  return;
}
