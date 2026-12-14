// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420644f4、memset、FUN_4206abc8，操作全局量 LAB_4206462e、UNK_4206db8f，根据条件分支处理，包含循环遍历。
// 名称：FUN_42064568
// 地址：0x42064568
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42064568(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  byte *local_30;

  uVar4 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x294) == '\0') {
LAB_4206462e:
    FUN_420644f4(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  uVar4 = (uint)(byte)(*(char *)(param_1 + 0x295) + 1);
  local_30 = &UNK_4206db8f + uVar4;
  pbVar10 = &UNK_4206db87 + uVar4;
  pbVar8 = &UNK_4206db97 + uVar4;
  pbVar7 = &UNK_4206db9f + uVar4;
  do {
    uVar1 = (undefined1)uVar4;
    if (6 < uVar4) {
      *(undefined1 *)(param_1 + 0x295) = uVar1;
      goto LAB_4206462e;
    }
    pbVar8 = pbVar8 + 1;
    uVar9 = (uint)*pbVar8;
    pbVar7 = pbVar7 + 1;
    uVar5 = (uVar9 + *(int *)(param_1 + 0x248) + -1) - (uint)*pbVar7;
    uVar2 = FUN_4206abc8(uVar5,uVar9);
    *(undefined4 *)(param_1 + 0x25c) = uVar2;
    if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) break;
    pbVar10 = pbVar10 + 1;
    uVar3 = (uint)*pbVar10;
    local_30 = local_30 + 1;
    uVar6 = (uVar3 + *(int *)(param_1 + 0x24c) + -1) - (uint)*local_30;
    uVar2 = FUN_4206abc8(uVar6);
    bVar12 = uVar6 <= uVar3;
    bVar11 = uVar3 == uVar6;
    if (!bVar12 || bVar11) {
      bVar12 = uVar5 <= uVar9;
      bVar11 = uVar9 == uVar5;
    }
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined4 *)(param_1 + 0x250) = uVar2;
  } while (!(!bVar12 || bVar11));
  *(undefined1 *)(param_1 + 0x295) = uVar1;
  return;
}
