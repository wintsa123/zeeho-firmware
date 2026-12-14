// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a10c，操作全局量 DAT_0004ccf0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000198c0
// 地址：0x198c0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000198c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  uint *puVar8;

  uVar1 = *(uint *)(param_1 + (param_2 + -1) * 4);
  puVar8 = (uint *)(param_1 + (param_2 + -1) * 4);
  iVar5 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  uVar1 = uVar1 >> 0x1f;
  iVar7 = 8;
  iVar4 = 2;
  do {
    iVar3 = iVar4;
    if (iVar5 <= iVar4) {
      iVar3 = iVar5;
    }
    if (iVar4 <= iVar5) {
      unaff_r7 = iVar5 << 2;
    }
    puVar8 = puVar8 + -1;
    uVar2 = *puVar8;
    iVar6 = unaff_r7;
    if (iVar5 < iVar4) {
      iVar6 = iVar7;
    }
    unaff_r7 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
    uVar1 = uVar1 + *(int *)(*(int *)(&DAT_0004ccf0 + iVar3 * 4) + iVar6);
    iVar5 = iVar5 + unaff_r7;
    if ((int)uVar2 < 0) {
      iVar3 = iVar4;
      if (iVar5 < iVar4) {
        iVar3 = iVar5 + 1;
      }
      if (iVar5 + 1 < iVar4) {
        unaff_r7 = iVar7;
      }
      else {
        unaff_r7 = (iVar5 + 1) * 4;
      }
      uVar1 = uVar1 + *(int *)(*(int *)(&DAT_0004ccf0 + iVar3 * 4) + unaff_r7);
    }
    iVar3 = param_2 - iVar4;
    iVar7 = iVar7 + 4;
    iVar4 = iVar4 + 1;
  } while (0 < iVar3);
  iVar4 = param_2;
  if (param_3 <= param_2) {
    iVar4 = param_3;
  }
  if (param_3 < param_2) {
    iVar5 = param_3 + 1;
    iVar4 = *(int *)(*(int *)(&DAT_0004ccf0 + iVar4 * 4) + param_2 * 4);
  }
  else {
    iVar4 = *(int *)(*(int *)(&DAT_0004ccf0 + iVar4 * 4) + param_3 * 4);
    iVar5 = param_2;
  }
  if (param_3 + 1 < param_2) {
    param_2 = param_2 << 2;
  }
  else {
    param_2 = (param_3 + 1) * 4;
  }
  FUN_0001a10c(param_4,uVar1,*(int *)(*(int *)(&DAT_0004ccf0 + iVar5 * 4) + param_2) + iVar4);
  return;
}
