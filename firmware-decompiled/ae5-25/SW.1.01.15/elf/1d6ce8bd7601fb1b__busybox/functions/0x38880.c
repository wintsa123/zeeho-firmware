// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038424、FUN_00092ef6、FUN_00093424、FUN_0009d99a，操作全局量 LAB_000389e0、LAB_0003888e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038880
// 地址：0x38880
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00038880(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  if (*(int *)(param_1 + 100) != 0) goto LAB_000389e0;
LAB_0003888e:
  iVar11 = param_1 + 0x44;
LAB_00038894:
  uVar4 = FUN_00038424(param_1,*(undefined4 *)(param_1 + 0x40),iVar11,
                       *(undefined4 *)(param_1 + 0x54));
  *(uint *)(param_1 + 0x40) = uVar4;
  uVar4 = uVar4 & *(uint *)(param_1 + 0x38);
  iVar12 = *(int *)(param_1 + 0x4c) + uVar4 * 8;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4c) + uVar4 * 8);
  do {
    uVar4 = (uint)bVar1;
    if (uVar4 < 0x11) {
      uVar6 = *(uint *)(param_1 + 0x40) >> (uint)*(byte *)(iVar12 + 1);
      iVar7 = *(int *)(param_1 + 0x44) - (uint)*(byte *)(iVar12 + 1);
      *(uint *)(param_1 + 0x40) = uVar6;
      *(int *)(param_1 + 0x44) = iVar7;
      if (uVar4 == 0x10) break;
      if (uVar4 == 0xf) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x48);
        *(uint *)(param_1 + 0x1c) = uVar6;
        *(char *)(param_1 + 0x20) = (char)iVar7;
        FUN_00092ef6(*(undefined4 *)(param_1 + 0x4c));
        FUN_00092ef6(*(undefined4 *)(param_1 + 0x50));
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        return 0;
      }
      uVar6 = FUN_00038424(param_1,uVar6,iVar11,uVar4);
      *(uint *)(param_1 + 0x5c) =
           (*(ushort *)(&DAT_000a547a + uVar4 * 2) & uVar6) + (uint)*(ushort *)(iVar12 + 4);
      *(uint *)(param_1 + 0x40) = uVar6 >> uVar4;
      *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - uVar4;
      uVar4 = FUN_00038424(param_1,uVar6 >> uVar4,iVar11,*(undefined4 *)(param_1 + 0x58));
      *(uint *)(param_1 + 0x40) = uVar4;
      uVar4 = uVar4 & *(uint *)(param_1 + 0x3c);
      iVar12 = *(int *)(param_1 + 0x50) + uVar4 * 8;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x50) + uVar4 * 8);
      while( true ) {
        uVar4 = (uint)bVar1;
        if (uVar4 < 0x11) {
          uVar6 = *(uint *)(param_1 + 0x40) >> (uint)*(byte *)(iVar12 + 1);
          *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - (uint)*(byte *)(iVar12 + 1);
          *(uint *)(param_1 + 0x40) = uVar6;
          uVar6 = FUN_00038424(param_1,uVar6,iVar11,uVar4);
          *(uint *)(param_1 + 0x60) =
               (*(int *)(param_1 + 0x48) - (uint)*(ushort *)(iVar12 + 4)) -
               (*(ushort *)(&DAT_000a547a + uVar4 * 2) & uVar6);
          *(uint *)(param_1 + 0x40) = uVar6 >> uVar4;
          *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - uVar4;
          goto LAB_000389e0;
        }
        if (uVar4 == 99) break;
        uVar6 = *(uint *)(param_1 + 0x40) >> (uint)*(byte *)(iVar12 + 1);
        *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - (uint)*(byte *)(iVar12 + 1);
        *(uint *)(param_1 + 0x40) = uVar6;
        uVar6 = FUN_00038424(param_1,uVar6,iVar11,uVar4 - 0x10);
        uVar3 = *(ushort *)(&DAT_000a547a + (uVar4 - 0x10) * 2);
        iVar7 = *(int *)(iVar12 + 4);
        *(uint *)(param_1 + 0x40) = uVar6;
        iVar12 = iVar7 + (uVar6 & uVar3) * 8;
        bVar1 = *(byte *)(iVar7 + (uVar6 & uVar3) * 8);
      }
LAB_000388b8:
      FUN_00093424(param_1);
    }
    else if (uVar4 == 99) goto LAB_000388b8;
    uVar6 = *(uint *)(param_1 + 0x40) >> (uint)*(byte *)(iVar12 + 1);
    *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - (uint)*(byte *)(iVar12 + 1);
    *(uint *)(param_1 + 0x40) = uVar6;
    uVar6 = FUN_00038424(param_1,uVar6,iVar11,uVar4 - 0x10);
    uVar3 = *(ushort *)(&DAT_000a547a + (uVar4 - 0x10) * 2);
    iVar7 = *(int *)(iVar12 + 4);
    *(uint *)(param_1 + 0x40) = uVar6;
    iVar12 = iVar7 + (uVar6 & uVar3) * 8;
    bVar1 = *(byte *)(iVar7 + (uVar6 & uVar3) * 8);
  } while( true );
  iVar7 = *(int *)(param_1 + 0x48);
  uVar2 = *(undefined2 *)(iVar12 + 4);
  *(int *)(param_1 + 0x48) = iVar7 + 1;
  *(char *)(*(int *)(param_1 + 0x14) + iVar7) = (char)uVar2;
  if (*(int *)(param_1 + 0x48) == 0x8000) {
    *(undefined4 *)(param_1 + 0x10) = 0x8000;
    goto LAB_00038920;
  }
  goto LAB_00038894;
  while (*(int *)(param_1 + 0x5c) != 0) {
LAB_000389e0:
    uVar6 = *(uint *)(param_1 + 0x48);
    uVar4 = *(uint *)(param_1 + 0x60) & 0x7fff;
    if (uVar4 < uVar6) {
      uVar8 = uVar6 - uVar4;
    }
    else {
      uVar8 = uVar4 - uVar6;
    }
    uVar5 = *(uint *)(param_1 + 0x5c);
    uVar9 = uVar4;
    if (uVar4 < uVar6) {
      uVar9 = uVar6;
    }
    *(uint *)(param_1 + 0x60) = uVar4;
    uVar10 = 0x8000 - uVar9;
    if (uVar5 <= 0x8000 - uVar9) {
      uVar10 = uVar5;
    }
    *(uint *)(param_1 + 0x5c) = uVar5 - uVar10;
    if (uVar8 < uVar10) {
      do {
        iVar11 = *(int *)(param_1 + 0x60);
        uVar10 = uVar10 - 1;
        *(int *)(param_1 + 0x60) = iVar11 + 1;
        iVar12 = *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x48) = iVar12 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + iVar12) =
             *(undefined1 *)(*(int *)(param_1 + 0x14) + iVar11);
      } while (uVar10 != 0);
    }
    else {
      FUN_0009d99a(*(int *)(param_1 + 0x14) + uVar6,uVar4 + *(int *)(param_1 + 0x14),uVar10);
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar10;
      *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uVar10;
    }
    if (*(int *)(param_1 + 0x48) == 0x8000) {
      *(undefined4 *)(param_1 + 0x10) = 0x8000;
      *(uint *)(param_1 + 100) = (uint)(*(int *)(param_1 + 0x5c) != 0);
LAB_00038920:
      *(undefined4 *)(param_1 + 0x48) = 0;
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  goto LAB_0003888e;
}
