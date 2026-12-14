// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4、FUN_00021928、FUN_000217a4、FUN_000377c0，操作全局量 LAB_00021b10、LAB_00021c04，根据条件分支处理，包含循环遍历。
// 名称：FUN_000219f8
// 地址：0x219f8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000219f8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
            undefined4 param_7,int param_8)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r2;
  int iVar8;
  undefined4 extraout_r3;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 local_38;

  if (param_8 == 0) {
    uVar13 = *(uint *)(param_3 + 100);
    uVar3 = *(uint *)(param_3 + 0x60);
    uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    if ((int)((param_6 - uVar3) - (uint)(param_5 < uVar13)) < 0 ==
        (SBORROW4(param_6,uVar3) != SBORROW4(param_6 - uVar3,(uint)(param_5 < uVar13)))) {
      uVar4 = *(uint *)(param_3 + 0x74);
      uVar11 = *(uint *)(param_3 + 0x70);
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
      if ((int)((param_6 - uVar11) - (uint)(param_5 < uVar4)) < 0 !=
          (SBORROW4(param_6,uVar11) != SBORROW4(param_6 - uVar11,(uint)(param_5 < uVar4)))) {
        iVar14 = (param_6 - uVar3) - (uint)(param_5 < uVar13);
        uVar1 = *(ushort *)(param_3 + 0x6e) << 8 | *(ushort *)(param_3 + 0x6e) >> 8;
        uVar3 = *(uint *)(param_2 + 0x2c) >> 0x18;
        goto LAB_00021b10;
      }
      uVar3 = *(uint *)(param_3 + 0x84);
      uVar13 = *(uint *)(param_3 + 0x80);
      uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
      bVar15 = param_5 < (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18);
      if ((int)((param_6 - uVar13) - (uint)bVar15) < 0 ==
          (SBORROW4(param_6,uVar13) != SBORROW4(param_6 - uVar13,(uint)bVar15))) {
        return 0;
      }
      iVar14 = (param_6 - uVar11) - (uint)(param_5 < uVar4);
      uVar3 = (*(ushort *)(param_3 + 0x7e) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 0x7e) >> 8);
      uVar13 = *(uint *)(param_2 + 0x2c) >> 0x18;
      goto LAB_00021c04;
    }
  }
  else {
    uVar13 = *(uint *)(param_3 + 0x60);
    iVar14 = *(int *)(param_3 + 100);
    if ((int)((param_6 - iVar14) - (uint)(param_5 < uVar13)) < 0 ==
        (SBORROW4(param_6,iVar14) != SBORROW4(param_6 - iVar14,(uint)(param_5 < uVar13)))) {
      uVar4 = *(uint *)(param_3 + 0x70);
      iVar8 = *(int *)(param_3 + 0x74);
      if ((int)((param_6 - iVar8) - (uint)(param_5 < uVar4)) < 0 !=
          (SBORROW4(param_6,iVar8) != SBORROW4(param_6 - iVar8,(uint)(param_5 < uVar4)))) {
        iVar14 = (param_6 - iVar14) - (uint)(param_5 < uVar13);
        uVar1 = *(ushort *)(param_3 + 0x6e);
        uVar3 = *(uint *)(param_2 + 0x2c);
LAB_00021b10:
        param_5 = param_5 - uVar13;
        uVar4 = 0 << (uVar3 & 0xff) | (uint)uVar1 << (uVar3 - 0x20 & 0xff) |
                (uint)(uVar1 >> (0x20 - uVar3 & 0xff));
        uVar13 = (uint)uVar1 << (uVar3 & 0xff);
        uVar3 = (int)uVar4 >> 0x1f & 7;
        iVar7 = uVar4 + CARRY4(uVar3,uVar13);
        iVar8 = iVar7 >> 3;
        iVar5 = FUN_00021928(param_1,param_2,param_3 + 0x68,param_8);
        if (iVar5 == 0) {
          return 0;
        }
        if ((int)uVar4 < (int)(uint)(uVar13 < 8)) {
          return 0;
        }
        uVar4 = 0;
        iVar12 = 0;
        while( true ) {
          iVar10 = iVar5 + uVar4 * 8;
          if (param_8 == 0) {
            uVar1 = *(ushort *)(iVar10 + 6);
            uVar1 = uVar1 << 8 | uVar1 >> 8;
            uVar11 = *(uint *)(param_2 + 0x2c) >> 0x18;
          }
          else {
            uVar1 = *(ushort *)(iVar10 + 6);
            uVar11 = *(uint *)(param_2 + 0x2c);
          }
          uVar9 = (uint)uVar1 << (uVar11 & 0xff);
          uVar11 = 0 << (uVar11 & 0xff) | (uint)uVar1 << (uVar11 - 0x20 & 0xff) |
                   (uint)(uVar1 >> (0x20 - uVar11 & 0xff));
          if ((int)((iVar14 - uVar11) - (uint)(param_5 < uVar9)) < 0 !=
              (SBORROW4(iVar14,uVar11) != SBORROW4(iVar14 - uVar11,(uint)(param_5 < uVar9)))) break;
          bVar15 = 0xfffffffe < uVar4;
          uVar4 = uVar4 + 1;
          iVar12 = iVar12 + (uint)bVar15;
          bVar15 = param_5 < uVar9;
          param_5 = param_5 - uVar9;
          iVar14 = (iVar14 - uVar11) - (uint)bVar15;
          bVar15 = uVar4 < (uVar3 + uVar13 >> 3 | iVar7 * 0x20000000);
          if ((int)((iVar12 - iVar8) - (uint)bVar15) < 0 ==
              (SBORROW4(iVar12,iVar8) != SBORROW4(iVar12 - iVar8,(uint)bVar15))) {
            return 0;
          }
        }
        uVar6 = FUN_000217a4(param_1,param_2,iVar5 + uVar4 * 8);
        return uVar6;
      }
      iVar14 = *(int *)(param_3 + 0x84);
      bVar15 = param_5 < *(uint *)(param_3 + 0x80);
      if ((int)((param_6 - iVar14) - (uint)bVar15) < 0 ==
          (SBORROW4(param_6,iVar14) != SBORROW4(param_6 - iVar14,(uint)bVar15))) {
        return 0;
      }
      iVar14 = (param_6 - iVar8) - (uint)(param_5 < uVar4);
      uVar13 = *(uint *)(param_2 + 0x2c);
      uVar3 = (uint)*(ushort *)(param_3 + 0x7e);
LAB_00021c04:
      uVar11 = 0 << (uVar13 & 0xff) | uVar3 << (uVar13 - 0x20 & 0xff) |
               uVar3 >> (0x20 - uVar13 & 0xff);
      uVar3 = uVar3 << (uVar13 & 0xff);
      if (uVar3 == 0 && uVar11 == 0) {
        return 0;
      }
      uVar13 = (int)uVar11 >> 0x1f & 7;
      iVar8 = uVar11 + CARRY4(uVar13,uVar3);
      uVar13 = uVar13 + uVar3 >> 3 | iVar8 * 0x20000000;
      iVar8 = iVar8 >> 3;
      if (uVar13 == 0 && iVar8 == 0) {
        return 0;
      }
      uVar16 = FUN_000377c0(param_5 - uVar4,iVar14,(int)((ulonglong)uVar3 * (ulonglong)uVar13),
                            (int)((ulonglong)uVar3 * (ulonglong)uVar13 >> 0x20) +
                            uVar13 * uVar11 + uVar3 * iVar8);
      iVar14 = (int)((ulonglong)uVar16 >> 0x20);
      uVar4 = (uint)uVar16;
      if ((int)((iVar14 - iVar8) - (uint)(uVar4 < uVar13)) < 0 ==
          (SBORROW4(iVar14,iVar8) != SBORROW4(iVar14 - iVar8,(uint)(uVar4 < uVar13)))) {
        return 0;
      }
      iVar14 = FUN_00021928(param_1,param_2,param_3 + 0x78,param_8);
      if (iVar14 == 0) {
        return 0;
      }
      iVar8 = uVar4 * 8;
      if (param_8 == 0) {
        uVar1 = *(ushort *)(iVar14 + iVar8 + 6);
        uVar13 = *(uint *)(param_2 + 0x2c) >> 0x18;
        uVar1 = uVar1 << 8 | uVar1 >> 8;
        uVar6 = CONCAT22(uVar1,uVar1);
        local_38 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x30);
      }
      else {
        uVar13 = *(uint *)(param_2 + 0x2c);
        uVar2 = *(undefined2 *)(iVar14 + iVar8 + 6);
        uVar6 = CONCAT22(uVar2,uVar2);
        local_38 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x30);
      }
      uVar16 = FUN_000377c0(extraout_r2,extraout_r3,uVar3,uVar11);
      iVar5 = (int)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
      uVar4 = local_38._4_4_ << (uVar13 & 0xff) | (uint)local_38 << (uVar13 - 0x20 & 0xff) |
              (uint)local_38 >> (0x20 - uVar13 & 0xff);
      local_38._0_4_ = (uint)local_38 << (uVar13 & 0xff);
      uVar13 = (int)uVar4 >> 0x1f & 7;
      iVar7 = uVar4 + CARRY4(uVar13,(uint)local_38);
      iVar12 = iVar7 >> 3;
      bVar15 = uVar3 < (uVar13 + (uint)local_38 >> 3 | iVar7 * 0x20000000);
      if ((int)((iVar5 - iVar12) - (uint)bVar15) < 0 ==
          (SBORROW4(iVar5,iVar12) != SBORROW4(iVar5 - iVar12,(uint)bVar15))) {
        return 0;
      }
      iVar14 = FUN_00021928(param_1,param_2,iVar14 + iVar8,param_8);
      if (iVar14 == 0) {
        return 0;
      }
      iVar14 = iVar14 + uVar3 * 8;
      goto LAB_00021d74;
    }
  }
  iVar8 = 0;
  while( true ) {
    iVar14 = iVar8 * 8;
    iVar7 = param_3 + iVar14;
    if (param_8 == 0) {
      uVar1 = *(ushort *)(iVar7 + 6);
      uVar1 = uVar1 << 8 | uVar1 >> 8;
      uVar13 = *(uint *)(param_2 + 0x2c) >> 0x18;
    }
    else {
      uVar1 = *(ushort *)(iVar7 + 6);
      uVar13 = *(uint *)(param_2 + 0x2c);
    }
    uVar3 = (uint)uVar1 << (uVar13 & 0xff);
    uVar13 = 0 << (uVar13 & 0xff) | (uint)uVar1 << (uVar13 - 0x20 & 0xff) |
             (uint)(uVar1 >> (0x20 - uVar13 & 0xff));
    iVar8 = iVar8 + 1;
    if ((int)((param_6 - uVar13) - (uint)(param_5 < uVar3)) < 0 !=
        (SBORROW4(param_6,uVar13) != SBORROW4(param_6 - uVar13,(uint)(param_5 < uVar3)))) break;
    bVar15 = param_5 < uVar3;
    param_5 = param_5 - uVar3;
    param_6 = (param_6 - uVar13) - (uint)bVar15;
    if (iVar8 == 0xc) {
      return 0;
    }
  }
  iVar14 = iVar14 + param_3;
LAB_00021d74:
  uVar6 = FUN_000217a4(param_1,param_2,iVar14);
  return uVar6;
}
