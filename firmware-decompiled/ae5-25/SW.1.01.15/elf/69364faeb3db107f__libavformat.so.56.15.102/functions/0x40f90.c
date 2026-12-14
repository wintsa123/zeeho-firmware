// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00040fcc、LAB_0004105e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040f90
// 地址：0x40f90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int local_34;

  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 < 1) {
    return 0;
  }
  iVar8 = iVar7 + -1;
  puVar13 = *(ushort **)(param_1 + 4);
  uVar9 = 0;
  if (0 < iVar8) {
    iVar8 = 1;
  }
  uVar10 = 0;
  iVar12 = 0;
  local_34 = 0;
  puVar4 = puVar13;
  iVar1 = 0;
  do {
    while (iVar6 = iVar1, 0xfe < ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) - 1) {
LAB_00040fcc:
      puVar4 = (ushort *)((int)puVar4 + 1);
      iVar1 = 1;
      if (iVar8 < iVar6 + 1) goto LAB_0004105e;
    }
    uVar11 = (uint)((ulonglong)*(undefined8 *)puVar13 >> 0x20);
    uVar3 = (uint)*(undefined8 *)puVar13;
    iVar1 = -LZCOUNT(*(byte *)((int)puVar4 + 1) | 1);
    uVar5 = iVar1 + 0x37;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar3 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
            uVar11 >> 0x18) >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff) |
            uVar3 >> (iVar1 + 0x17U & 0xff);
    if ((uVar3 & 0xffff0000) != 0x10000) goto LAB_00040fcc;
    uVar5 = (uVar3 & 0xffff) >> 0xc;
    if ((uVar3 & 0xf000) == 0) {
      uVar9 = uVar3 & 8;
    }
    if (uVar5 == uVar10) {
      local_34 = local_34 + 1;
    }
    else {
      iVar12 = iVar12 + 1;
    }
    if (uVar9 == 0) {
      uVar10 = *(uint *)(&DAT_000b486c + uVar5 * 4);
      goto LAB_00040fcc;
    }
    puVar4 = (ushort *)((int)puVar4 + 1);
    uVar10 = *(uint *)(&DAT_000b482c + uVar5 * 4);
    iVar1 = 1;
  } while (iVar6 + 1 <= iVar8);
LAB_0004105e:
  if (iVar6 + 1 < iVar7) {
    puVar4 = (ushort *)((int)puVar13 + iVar6 + 1);
    do {
      while (0xfe < ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) - 1) {
LAB_0004107a:
        puVar4 = (ushort *)((int)puVar4 + 1);
        if ((ushort *)(iVar7 + (int)puVar13) == puVar4) goto LAB_000410fe;
      }
      uVar11 = (uint)((ulonglong)*(undefined8 *)((int)puVar4 + -1) >> 0x20);
      uVar3 = (uint)*(undefined8 *)((int)puVar4 + -1);
      iVar8 = -LZCOUNT(*(byte *)((int)puVar4 + 1) | 1);
      uVar5 = iVar8 + 0x37;
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      uVar3 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff) |
              uVar3 >> (iVar8 + 0x17U & 0xff);
      if ((uVar3 & 0xffff0000) != 0x10000) goto LAB_0004107a;
      uVar5 = (uVar3 & 0xffff) >> 0xc;
      if ((uVar3 & 0xf000) == 0) {
        uVar9 = uVar3 & 8;
      }
      if (uVar10 == uVar5) {
        local_34 = local_34 + 1;
      }
      else {
        iVar12 = iVar12 + 1;
      }
      if (uVar9 == 0) {
        uVar10 = *(uint *)(&DAT_000b486c + uVar5 * 4);
        goto LAB_0004107a;
      }
      puVar4 = (ushort *)((int)puVar4 + 1);
      uVar10 = *(uint *)(&DAT_000b482c + uVar5 * 4);
    } while ((ushort *)(iVar7 + (int)puVar13) != puVar4);
  }
LAB_000410fe:
  if ((iVar12 + 3) * 2 < local_34) {
    uVar2 = 0x32;
  }
  else if ((iVar12 + 3) * 2 + -4 < local_34) {
    uVar2 = 0x19;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
