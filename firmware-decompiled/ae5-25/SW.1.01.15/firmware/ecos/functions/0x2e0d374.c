// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e0c968、FUN_ram_02e0d324、FUN_ram_02d10d20、FUN_ram_02da36c2，操作全局量 LAB_ram_02e0b9da，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0d374
// 地址：0x2e0d374
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0d578) */
/* WARNING: Removing unreachable block (ram,0x02e0d5a6) */

undefined4 FUN_ram_02e0d374(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;

  iVar7 = param_1[3];
  iVar1 = param_1[1];
  iVar8 = param_1[2];
  iVar9 = *param_1;
  *(undefined4 *)(iVar7 + 0xe4) = 0;
  *(undefined4 *)(iVar7 + 0xe8) = 0;
  if (*(int *)(iVar7 + 0x17c) != 0) {
    *(undefined4 *)(iVar7 + 0x50) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x54) = 0xffffffff;
  }
  if (*(int *)(iVar7 + 0x144) == 0) {
    iVar8 = iVar8 - iVar1;
    iVar9 = iVar9 + iVar1;
    iVar1 = FUN_ram_02e0c968(iVar7 + 0xa8,iVar9,iVar8);
  }
  else {
    iVar1 = FUN_ram_02e0d324(param_1,0xf);
    if (iVar1 == 0) {
      return 0;
    }
    iVar8 = *(int *)(iVar7 + 0x148);
    iVar1 = FUN_ram_02e0c968(iVar7 + 0xa8,*(int *)(iVar7 + 0x14c) + *(int *)(iVar7 + 0x140),iVar8);
    if (iVar1 < 0) {
      return 1;
    }
    iVar9 = *param_1 + param_1[1];
    *(undefined4 *)(iVar7 + 0xe4) = 0;
    *(undefined4 *)(iVar7 + 0xe8) = 0;
  }
  if (*(char *)(iVar7 + 0xd0) == '\0') {
    uVar13 = (ulonglong)*(uint *)(iVar7 + 0xf0) * (ulonglong)*(uint *)(iVar7 + 0xd4);
    lVar12 = (uVar13 & 0xffffffff) * 1000;
    uVar10 = (undefined4)lVar12;
    iVar6 = (int)((ulonglong)lVar12 >> 0x20) +
            ((int)(uVar13 >> 0x20) + *(int *)(iVar7 + 0xf4) * *(uint *)(iVar7 + 0xd4)) * 1000;
  }
  else {
    lVar12 = (ulonglong)*(uint *)(iVar7 + 0xf0) * 1000;
    uVar10 = (undefined4)lVar12;
    iVar6 = (int)((ulonglong)lVar12 >> 0x20) + *(int *)(iVar7 + 0xf4) * 1000;
  }
  lVar12 = FUN_ram_02d10d20(uVar10,iVar6,*(undefined4 *)(iVar7 + 0xb4),0);
  if (iVar1 < 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x140);
    puVar4 = (undefined4 *)(param_1[2] + -0xf + *param_1);
    iVar1 = *(int *)(iVar7 + 0x17c);
    uVar10 = puVar4[1];
    uVar11 = puVar4[2];
    *puVar2 = *puVar4;
    puVar2[1] = uVar10;
    puVar2[2] = uVar11;
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(puVar4 + 3);
    *(undefined1 *)((int)puVar2 + 0xd) = *(undefined1 *)((int)puVar4 + 0xd);
    *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)((int)puVar4 + 0xe);
    if (iVar1 != 0) {
      param_1[1] = param_1[2];
      *(undefined4 *)(iVar7 + 0x144) = 0xf;
      *(undefined4 *)(iVar7 + 0x14c) = 0;
      *(undefined4 *)(iVar7 + 0x148) = 0xf;
      return 0;
    }
    *(undefined4 *)(iVar7 + 0x144) = 0xf;
    *(undefined4 *)(iVar7 + 0x14c) = 0;
    *(undefined4 *)(iVar7 + 0x148) = 0xf;
    *(int *)(iVar7 + 0xa4) = iVar8;
  }
  else {
    iVar1 = *(int *)(iVar7 + 0xe4);
    if (iVar1 == 0) {
      *(longlong *)(iVar7 + 0x48) = lVar12 * 0x5a;
      iVar1 = FUN_ram_02e0c968(iVar7 + 0xa8,iVar9,iVar8);
      if (iVar1 < 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x140);
        puVar4 = (undefined4 *)(param_1[2] + -0xf + *param_1);
        uVar10 = puVar4[1];
        uVar11 = puVar4[2];
        *puVar2 = *puVar4;
        puVar2[1] = uVar10;
        puVar2[2] = uVar11;
        *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(puVar4 + 3);
        *(undefined1 *)((int)puVar2 + 0xd) = *(undefined1 *)((int)puVar4 + 0xd);
        *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)((int)puVar4 + 0xe);
        *(undefined4 *)(iVar7 + 0x144) = 0xf;
        *(undefined4 *)(iVar7 + 0x14c) = 0;
        *(undefined4 *)(iVar7 + 0x148) = 0xf;
        *(int *)(iVar7 + 0xa4) = iVar8;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa4) = *(undefined4 *)(iVar7 + 0xe4);
      }
    }
    else {
      if (*(int *)(iVar7 + 0x17c) != 0) {
        param_1[1] = iVar1 + param_1[1];
        *(undefined4 *)(iVar7 + 0x17c) = 0;
        return 1;
      }
      *(int *)(iVar7 + 0xa4) = iVar1;
    }
    *(undefined4 *)(iVar7 + 0x17c) = 0;
  }
  *(undefined4 *)(iVar7 + 0xe4) = 0;
  *(undefined4 *)(iVar7 + 0xe8) = 0;
  iVar1 = 10000;
  if (*(char *)(iVar7 + 0xd0) == '\0') {
    iVar1 = (uint)*(ushort *)(iVar7 + 0xaa) * 10000;
  }
  uVar13 = FUN_ram_02d10d20(iVar1,0,*(undefined4 *)(iVar7 + 0xb4),0);
  lVar12 = (uVar13 & 0xffffffff) * 0x5a;
  uVar3 = (uint)lVar12;
  if (((*(int *)(iVar7 + 0x50) != -1) || (*(int *)(iVar7 + 0x54) != -1)) &&
     ((lVar14 = FUN_ram_02da36c2(*(int *)(iVar7 + 0x50),*(int *)(iVar7 + 0x54),
                                 *(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x4c)),
      0 < lVar14 ||
      (uVar5 = *(int *)(iVar7 + 0x50) + uVar3,
      lVar12 = FUN_ram_02da36c2(*(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x4c),uVar5,
                                *(int *)(iVar7 + 0x54) +
                                (int)((ulonglong)lVar12 >> 0x20) + (int)(uVar13 >> 0x20) * 0x5a +
                                (uint)(uVar5 < uVar3)), 0 < lVar12)))) {
    *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar7 + 0x54);
  }
  *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar7 + 0x48);
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar7 + 0x4c);
  FUN_ram_02d7e290(*(undefined4 *)(iVar7 + 0x164),1);
  FUN_ram_02d7e336(*(undefined4 *)(iVar7 + 0x164),*(undefined4 *)(iVar7 + 0xa4),1);
  uVar5 = *(uint *)(iVar7 + 0x138);
  uVar3 = *(int *)(iVar7 + 0xa4) + uVar5;
  *(uint *)(iVar7 + 0x138) = uVar3;
  *(uint *)(iVar7 + 0x13c) = (uint)(uVar3 < uVar5) + *(int *)(iVar7 + 0x13c);
  *(undefined1 **)(iVar7 + 8) = &LAB_ram_02e0b9da;
  return 1;
}
