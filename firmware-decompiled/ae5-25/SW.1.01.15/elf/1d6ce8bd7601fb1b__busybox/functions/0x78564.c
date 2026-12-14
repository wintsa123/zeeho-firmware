// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007832c，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078564
// 地址：0x78564
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078564(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  puVar1 = DAT_000d9a80;
  uVar9 = DAT_000d9a98 & 0x80;
  uVar4 = *DAT_000d9a80;
  if (uVar9 != 0) {
    while ((uVar4 != 0 &&
           (*(int *)(*(int *)(DAT_000d9a80[0xe] + uVar4 * 4) + -4) ==
            *(int *)(*(int *)(DAT_000d9a80[0xe] + uVar4 * 4 + -4) + -4)))) {
      uVar4 = uVar4 - 1;
    }
  }
  uVar2 = DAT_000d9a80[7];
  uVar3 = 0;
  do {
    uVar6 = puVar1[5];
    uVar5 = puVar1[0xd];
    if (uVar6 < uVar4) goto LAB_00078582;
    uVar7 = puVar1[0xe];
    iVar8 = *(int *)(uVar7 + uVar4 * 4);
    iVar10 = *(int *)(iVar8 + -4);
    *(int *)(uVar5 + uVar3 * 4) = iVar8;
    do {
      uVar4 = uVar4 + 1;
      if ((uVar6 < uVar4) || (uVar9 == 0)) break;
    } while (iVar10 == *(int *)(*(int *)(uVar7 + uVar4 * 4) + -4));
    uVar3 = uVar3 + 1;
  } while (uVar3 <= uVar2);
LAB_000785de:
  FUN_0007832c();
  return;
LAB_00078582:
  do {
    *(uint *)(uVar5 + uVar3 * 4) = puVar1[0xf];
    uVar3 = uVar3 + 1;
  } while (uVar3 <= uVar2);
  goto LAB_000785de;
}
