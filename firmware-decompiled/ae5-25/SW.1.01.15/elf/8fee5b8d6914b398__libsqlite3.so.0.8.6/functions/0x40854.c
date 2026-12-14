// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026d44、FUN_0004051c、FUN_0007d338、FUN_0001ea14、FUN_0007d5b0，操作全局量 DAT_00099410、LAB_0004079e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040854
// 地址：0x40854
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00040854(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_2c [3];

  iVar8 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar8 + 0x2c) != 0) {
    return *(int *)(iVar8 + 0x2c);
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x18) << 0x1d) < 0) {
    if (*(uint *)(param_1 + 0x14) <= *(uint *)(iVar8 + 0x1c)) {
      if (*(int *)(iVar8 + 0x68) == 0) {
        return 0;
      }
      iVar8 = FUN_00026d44();
      return iVar8;
    }
    if (*(uint *)(iVar8 + 0x9c) <= *(uint *)(iVar8 + 0xa0)) {
      iVar8 = FUN_0004051c(param_1);
      return iVar8;
    }
  }
  else if (*(uint *)(iVar8 + 0x9c) <= *(uint *)(iVar8 + 0xa0)) {
    iVar8 = FUN_0004051c(param_1);
    return iVar8;
  }
  iVar4 = FUN_0007d338(*(undefined4 *)(iVar8 + 0x9c),*(undefined4 *)(iVar8 + 0xa0));
  bVar1 = *(byte *)(iVar8 + 0x15);
  uVar6 = *(uint *)(iVar8 + 0x1c);
  *(byte *)(iVar8 + 0x15) = bVar1 | 4;
  uVar7 = *(uint *)(param_1 + 0x14);
  uVar9 = uVar7 - 1 & -iVar4;
  if (uVar6 < uVar7) {
    iVar4 = uVar7 - uVar9;
  }
  else if (uVar6 < iVar4 + uVar9) {
    iVar4 = uVar6 - uVar9;
  }
  if (iVar4 < 1) {
    *(byte *)(iVar8 + 0x15) = bVar1 & 0xfb;
    return 0;
  }
  uVar9 = uVar9 + 1;
  bVar1 = 0;
  iVar10 = 0;
  uVar6 = uVar9;
  while( true ) {
    if (((uVar7 == uVar6) || (*(int *)(iVar8 + 0x3c) == 0)) ||
       (iVar5 = FUN_0001ea14(*(int *)(iVar8 + 0x3c),uVar6), iVar5 == 0)) {
      iVar5 = FUN_0007d5b0(DAT_00099410,*(undefined4 *)(iVar8 + 0xa0));
      if (iVar5 + 1U == uVar6) {
        bVar2 = true;
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00042288(iVar8,uVar6,local_2c,0);
        if (iVar5 != 0) goto LAB_0004079e;
        iVar5 = FUN_0004051c(local_2c[0]);
        if ((*(ushort *)(local_2c[0] + 0x18) & 8) != 0) {
          bVar1 = 1;
        }
        FUN_0004264c(local_2c[0]);
        bVar2 = iVar5 == 0;
      }
    }
    else {
      local_2c[0] = FUN_000233c8(iVar8 + 0xd4,uVar6);
      bVar2 = true;
      iVar5 = 0;
      if (local_2c[0] != 0) {
        iVar5 = 0;
        if ((*(ushort *)(local_2c[0] + 0x18) & 8) != 0) {
          bVar1 = 1;
        }
        FUN_0004264c();
        bVar2 = true;
      }
    }
    iVar10 = iVar10 + 1;
    uVar6 = uVar6 + 1;
    bVar3 = bVar2;
    if (iVar4 <= iVar10) {
      bVar3 = false;
    }
    if (!bVar3) break;
    uVar7 = *(uint *)(param_1 + 0x14);
  }
  if ((bool)(bVar1 & bVar2)) {
    uVar6 = uVar9;
    do {
      uVar7 = uVar6 + 1;
      iVar10 = FUN_000233c8(iVar8 + 0xd4,uVar6);
      if (iVar10 != 0) {
        *(ushort *)(iVar10 + 0x18) = *(ushort *)(iVar10 + 0x18) | 8;
        FUN_0004264c();
      }
      uVar6 = uVar7;
    } while (iVar4 + uVar9 != uVar7);
  }
LAB_0004079e:
  *(byte *)(iVar8 + 0x15) = *(byte *)(iVar8 + 0x15) & 0xfb;
  return iVar5;
}
