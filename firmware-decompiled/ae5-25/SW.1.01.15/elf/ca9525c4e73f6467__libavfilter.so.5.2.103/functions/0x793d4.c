// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、memcpy，操作全局量 LAB_000794c4、LAB_000794cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000793d4
// 地址：0x793d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000793d4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint local_50;
  undefined4 local_4c;
  int local_38;

  iVar15 = *(int *)(param_1 + 0x2c);
  uVar14 = param_2[1];
  iVar13 = param_2[3];
  iVar9 = *(int *)(iVar15 + 0x14);
  param_3 = param_3 * iVar13;
  uVar6 = *(uint *)(iVar9 + (uVar14 + 8) * 4);
  iVar7 = (int)(((*(byte *)(*(int *)(iVar15 + 0x2c) + uVar14 * 2 + 9) & 0x7f) >> 3) + 8) >> 3;
  uVar1 = FUN_0007cfe0(param_3,param_4);
  iVar2 = FUN_0007cfe0(iVar13 + param_3,param_4);
  iVar13 = iVar7 * 3;
  if (iVar2 <= (int)uVar1) {
    return 0;
  }
  iVar17 = uVar1 * uVar6;
  do {
    uVar16 = param_2[4];
    if ((int)((uVar16 ^ uVar1) << 0x1f) < 0) {
      iVar4 = *(int *)(*param_2 + uVar14 * 4 + 0x20) * uVar1 + *(int *)(*param_2 + uVar14 * 4);
      iVar10 = *(int *)(iVar9 + uVar14 * 4) + iVar17;
      iVar9 = *(int *)(*(int *)(iVar15 + 0x1c) + uVar14 * 4) + iVar17;
      iVar8 = *(int *)(*(int *)(iVar15 + 0x18) + uVar14 * 4) + iVar17;
      if (uVar1 == 1) {
        iVar3 = FUN_0007cfe0(8,iVar7);
        local_4c = 2;
        iVar3 = param_2[2] - (iVar3 + 2);
        pcVar5 = *(code **)(iVar15 + 0x24);
        if (param_2[3] < 3) {
          local_50 = 2;
          goto LAB_000794c4;
        }
        local_50 = 2;
        uVar14 = uVar6;
LAB_000794cc:
        uVar12 = -uVar6;
      }
      else {
        iVar11 = param_2[3];
        local_50 = uVar1 + 1;
        if (iVar11 == uVar1 + 2) {
          local_4c = 2;
        }
        else {
          local_4c = *(undefined4 *)(iVar15 + 4);
        }
        iVar3 = FUN_0007cfe0(8,iVar7);
        pcVar5 = *(code **)(iVar15 + 0x24);
        if ((int)local_50 < iVar11) {
          uVar14 = uVar6;
        }
        iVar3 = param_2[2] - (iVar3 + 2);
        if (iVar11 <= (int)local_50) {
LAB_000794c4:
          uVar14 = -uVar6;
        }
        uVar12 = uVar6;
        if (uVar1 != 0) goto LAB_000794cc;
      }
      local_38 = iVar10 + iVar13;
      (*pcVar5)(iVar4 + iVar13,iVar9 + iVar13,local_38,iVar13 + iVar8,iVar3,uVar14,uVar12,
                uVar16 ^ param_2[5],local_4c);
      uVar14 = param_2[3];
      if ((int)local_50 < (int)uVar14) {
        uVar16 = uVar6;
      }
      uVar1 = uVar14;
      if ((int)uVar14 <= (int)local_50) {
        uVar1 = uVar6;
      }
      if ((int)uVar14 <= (int)local_50) {
        uVar16 = -uVar1;
      }
      (**(code **)(iVar15 + 0x28))
                (iVar4,iVar9,iVar10,iVar8,param_2[2],uVar16,uVar12,param_2[4] ^ param_2[5],local_4c)
      ;
    }
    else {
      local_50 = uVar1 + 1;
      memcpy((void *)(*(int *)(*param_2 + uVar14 * 4 + 0x20) * uVar1 +
                     *(int *)(*param_2 + uVar14 * 4)),
             (void *)(*(int *)(iVar9 + uVar14 * 4) + iVar17),param_2[2] * iVar7);
    }
    iVar17 = iVar17 + uVar6;
    if (iVar2 <= (int)local_50) {
      return 0;
    }
    uVar14 = param_2[1];
    iVar9 = *(int *)(iVar15 + 0x14);
    uVar1 = local_50;
  } while( true );
}
