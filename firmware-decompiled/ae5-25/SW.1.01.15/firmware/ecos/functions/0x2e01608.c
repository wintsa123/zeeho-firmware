// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b3b6、FUN_ram_02d8b3ce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e01608
// 地址：0x2e01608
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01608(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  longlong lVar16;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_3 + 4);
  *(undefined4 *)(iVar5 + 0x624) = param_2;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(int *)(iVar5 + 0x170) = iVar6;
  *(undefined4 *)(iVar5 + 0x678) = uVar1;
  puVar2 = *(undefined4 **)(iVar5 + 0x174);
  uVar1 = *(undefined4 *)(param_3 + 0x34);
  uVar7 = *(undefined4 *)(param_3 + 0x38);
  uVar8 = *(undefined4 *)(param_3 + 0x3c);
  uVar9 = *(undefined4 *)(param_3 + 0x40);
  uVar10 = *(undefined4 *)(param_3 + 0x44);
  uVar11 = *(undefined4 *)(param_3 + 0x48);
  uVar12 = *(undefined4 *)(param_3 + 0x4c);
  uVar13 = *(undefined4 *)(param_3 + 0x50);
  uVar14 = *(undefined4 *)(param_3 + 0x54);
  *puVar2 = *(undefined4 *)(param_3 + 0x30);
  puVar2[1] = uVar1;
  puVar2[2] = uVar7;
  puVar2[3] = uVar8;
  puVar2[4] = uVar9;
  puVar2[5] = uVar10;
  puVar2[6] = uVar11;
  puVar2[7] = uVar12;
  puVar2[8] = uVar13;
  puVar2[9] = uVar14;
  uVar1 = *(undefined4 *)(param_3 + 0x5c);
  puVar2[10] = *(undefined4 *)(param_3 + 0x58);
  puVar2[0xb] = uVar1;
  iVar3 = iVar5 + -0xd8 + *(int *)(iVar5 + 0x5b0) * 4;
  *(undefined4 *)(iVar5 + 0x6a8) = *(undefined4 *)(iVar3 + 0x1e8);
  *(undefined4 *)(iVar5 + 0x6ac) = *(undefined4 *)(iVar3 + 0x1c8);
  iVar3 = *(int *)(iVar3 + 0x690);
  *(int *)(iVar5 + 0x69c) = iVar3;
  if (iVar3 != 0) {
    *(uint *)(iVar5 + -0x8c) = *(uint *)(iVar5 + -0x8c) | 0x100;
  }
  *(uint *)(iVar5 + -0x8c) = *(uint *)(iVar5 + -0x8c) | 0x11;
  if (iVar3 == 0) {
    uVar4 = *(uint *)(*(int *)(iVar5 + 0x174) + 4);
    if (uVar4 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)(*(int *)(*(int *)(iVar5 + 0x174) + 8) * 0x480) / uVar4;
    }
    *(uint *)(iVar5 + 0x820) = uVar4;
  }
  uVar1 = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(iVar5 + 0x6b0) = uVar1;
  *(undefined4 *)(iVar5 + 0x6b4) = *(undefined4 *)(iVar6 + 0x18);
  uVar15 = FUN_ram_02d8b3b6(*(undefined4 *)(iVar6 + 0x20),uVar1,90000);
  *(undefined8 *)(iVar5 + 0x6c0) = uVar15;
  uVar15 = FUN_ram_02d8b3b6(*(int *)(iVar5 + 0x6a8) + *(int *)(iVar5 + 0x6ac),
                            *(undefined4 *)(iVar6 + 0x14),90000,*(undefined4 *)(iVar6 + 0x18));
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  lVar16 = FUN_ram_02d8b3ce(uVar15,*(undefined4 *)(iVar5 + 0x6c0),*(undefined4 *)(iVar5 + 0x6c4));
  if (((int)((ulonglong)(lVar16 + 90000) >> 0x20) != 0) || (180000 < (uint)(lVar16 + 90000))) {
    *(undefined8 *)(iVar5 + 0x6c0) = uVar15;
  }
  if ((*(int *)(iVar5 + 0x6bc) < iVar3) ||
     ((*(int *)(iVar5 + 0x6bc) == iVar3 && (*(uint *)(iVar5 + 0x6b8) < (uint)uVar15)))) {
    *(undefined8 *)(iVar5 + 0x6b8) = uVar15;
  }
  return 0;
}
