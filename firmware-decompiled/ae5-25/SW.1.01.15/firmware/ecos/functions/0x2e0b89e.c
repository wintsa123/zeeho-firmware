// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d7e290，操作全局量 LAB_ram_02e0b968、LAB_ram_02e0b946，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0b89e
// 地址：0x2e0b89e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b89e(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;

  lVar8 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0x23c));
  if (lVar8 == -1) {
    lVar8 = 0;
  }
  iVar5 = *(int *)(param_1 + 500);
  if (iVar5 == 0) {
    return 0;
  }
  if (param_2 < 1) {
    lVar8 = lVar8 + param_2 * 90000;
    iVar6 = iVar5 * 0x20;
    iVar1 = (int)((ulonglong)lVar8 >> 0x20);
    do {
      iVar6 = iVar6 + -0x20;
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) {
        *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x114);
        uVar7 = 1;
        goto LAB_ram_02e0b968;
      }
      iVar2 = *(int *)(param_1 + 0x1fc) + iVar6;
    } while ((iVar1 < *(int *)(iVar2 + 0xc)) ||
            ((*(int *)(iVar2 + 0xc) == iVar1 && ((uint)lVar8 < *(uint *)(iVar2 + 8)))));
    *(int *)(param_1 + 0x1f8) = iVar5;
LAB_ram_02e0b946:
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(param_1 + 0x13c) = uVar3;
  }
  else {
    lVar8 = (longlong)param_2 * 90000 + lVar8;
    iVar1 = (int)((ulonglong)lVar8 >> 0x20);
    for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
      iVar2 = *(int *)(param_1 + 0x1fc) + iVar6 * 0x20;
      if ((iVar1 <= *(int *)(iVar2 + 0xc)) &&
         ((*(int *)(iVar2 + 0xc) != iVar1 || ((uint)lVar8 <= *(uint *)(iVar2 + 8))))) {
        *(int *)(param_1 + 0x1f8) = iVar6;
        goto LAB_ram_02e0b946;
      }
    }
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x10c);
    uVar7 = 2;
  }
LAB_ram_02e0b968:
  iVar5 = *(int *)(param_1 + 0x1fc);
  *param_3 = *(uint *)(param_1 + 0x138) & 0xfffffe00;
  param_3[1] = *(uint *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xfc);
  puVar4 = (undefined4 *)(iVar5 + *(int *)(param_1 + 0x1f8) * 0x20);
  uVar3 = puVar4[1];
  *(undefined4 *)(param_1 + 0x1a0) = *puVar4;
  *(undefined4 *)(param_1 + 0x1a4) = uVar3;
  FUN_ram_02d7e290(*(undefined4 *)(param_1 + 0x23c),1,puVar4[2],puVar4[3]);
  *(undefined1 *)(param_1 + 0x25c) = 1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x254) = 1;
  return uVar7;
}
