// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b794、FUN_0002e310、FUN_0002e344、SBORROW4、FUN_0009c2f6，使用字符串 "argument expected"，并访问全局量 DAT_000d9ab0，根据条件分支处理。
// 名称：FUN_0002e390
// 地址：0x2e390
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002e390(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  int local_e8;
  int iStack_e4;
  int local_98;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_30;
  int local_20;
  int iStack_1c;

  piVar2 = DAT_000d9ab0;
  puVar5 = (undefined4 *)*DAT_000d9ab0;
  uVar3 = puVar5[1];
  uVar8 = *puVar5;
  *DAT_000d9ab0 = (int)(puVar5 + 1);
  FUN_0002b794(uVar3);
  puVar5 = (undefined4 *)*piVar2;
  pbVar10 = (byte *)piVar2[1];
  iVar9 = puVar5[1];
  *piVar2 = (int)(puVar5 + 1);
  if (iVar9 == 0) {
    FUN_0002e310(*puVar5,"argument expected");
  }
  uVar7 = (uint)*pbVar10;
  if (uVar7 - 0x1c < 6) {
    lVar13 = FUN_0002e344(uVar8);
    iVar4 = (int)((ulonglong)lVar13 >> 0x20);
    uVar7 = (uint)lVar13;
    lVar14 = FUN_0002e344(iVar9);
    iVar9 = (int)((ulonglong)lVar14 >> 0x20);
    uVar6 = (uint)lVar14;
    bVar1 = *pbVar10;
    if (bVar1 == 0x1c) {
      if (lVar13 == lVar14) {
        return 1;
      }
      return 0;
    }
    if (bVar1 == 0x1d) {
      return (uint)(lVar13 != lVar14);
    }
    if (bVar1 != 0x1e) {
      if (bVar1 == 0x1f) {
        bVar12 = SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar6 < uVar7));
        iVar9 = (iVar9 - iVar4) - (uint)(uVar6 < uVar7);
      }
      else {
        if (bVar1 == 0x20) {
          bVar12 = SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar6 < uVar7));
          bVar11 = (int)((iVar9 - iVar4) - (uint)(uVar6 < uVar7)) < 0;
          goto LAB_0002e408;
        }
        bVar12 = SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)(uVar7 < uVar6));
        iVar9 = (iVar4 - iVar9) - (uint)(uVar7 < uVar6);
      }
      bVar12 = iVar9 < 0 != bVar12;
      goto LAB_0002e3ea;
    }
    bVar12 = SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)(uVar7 < uVar6));
    bVar11 = (int)((iVar4 - iVar9) - (uint)(uVar7 < uVar6)) < 0;
  }
  else {
    if (5 < uVar7 - 0x16) {
      iVar4 = FUN_0009c2f6(uVar8,&local_80);
      if ((iVar4 == 0) && (iVar9 = FUN_0009c2f6(iVar9,&local_e8), iVar9 == 0)) {
        if (*pbVar10 == 0x11) {
          return (uint)(local_98 < local_30);
        }
        if (*pbVar10 == 0x12) {
          return (uint)(local_30 < local_98);
        }
        if ((iStack_7c == iStack_e4 && local_80 == local_e8) &&
           (iStack_1c == iStack_84 && local_20 == local_88)) {
          return 1;
        }
      }
      return 0;
    }
    iVar9 = FUN_0008b8ec(uVar8,iVar9);
    uVar6 = iVar9 >> 0x1f;
    if (uVar7 == 0x18) {
      return (uint)(iVar9 == 0);
    }
    if (uVar7 == 0x19) {
      return (uint)(iVar9 != 0);
    }
    if (uVar7 == 0x1a) {
      return uVar6 >> 0x1f;
    }
    bVar12 = SBORROW4(uVar6,(uint)(iVar9 == 0));
    bVar11 = (int)(uVar6 - (iVar9 == 0)) < 0;
  }
LAB_0002e408:
  bVar12 = bVar11 == bVar12;
LAB_0002e3ea:
  return (uint)bVar12;
}
