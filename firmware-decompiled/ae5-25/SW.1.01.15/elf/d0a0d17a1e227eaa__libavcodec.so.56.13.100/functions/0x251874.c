// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00251874
// 地址：0x251874
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00251874(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int local_7c;
  int local_78;
  int local_48;
  int local_44;

  iVar3 = *(int *)(param_1 + 0x10a0);
  iVar15 = param_1 + param_7 * 4;
  iVar19 = *(int *)(param_1 + 0xfa8);
  iVar4 = (param_9 & 1) + 1;
  uVar5 = *(undefined4 *)(iVar15 + 0xab8);
  uVar6 = *(undefined4 *)(iVar15 + 0xabc);
  iVar15 = *(int *)(param_1 + 0xfac);
  iVar7 = *(int *)(param_1 + 0xfd8);
  iVar8 = *(int *)(param_1 + 0xfe0);
  iVar9 = *(int *)(param_1 + 0xfdc);
  iVar10 = *(int *)(param_1 + 0xfe4);
  iVar11 = *(int *)(param_1 + 0xfe8);
  iVar12 = *(int *)(param_1 + 0xfec);
  iVar13 = *(int *)(param_1 + 0xfb0);
  if (*(int *)(param_1 + 0xfd4) < 1) {
    return param_3;
  }
  local_48 = 1;
  local_7c = param_3;
  local_44 = *param_2;
  do {
    iVar2 = param_2[1];
    iVar20 = iVar2 + local_48;
    iVar14 = (iVar9 - local_44) + 1;
    uVar16 = iVar20 - iVar10;
    if (local_48 <= iVar14) {
      iVar14 = local_48;
    }
    uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
    if ((int)uVar16 < iVar14) {
      iVar17 = iVar20 - uVar16;
      local_78 = iVar13 + uVar16 + local_44 + iVar17 * 0x800;
      do {
        uVar16 = iVar17 * 7 + iVar20 + local_44 & 0x3f;
        iVar18 = (iVar20 + local_44) - iVar17;
        if (*(int *)(iVar19 + uVar16 * 4) != local_78) {
          iVar1 = FUN_0024f1f8(param_1,iVar18,iVar17,param_7,param_8,param_5,param_4,uVar5,uVar6,
                               param_9);
          *(int *)(iVar19 + uVar16 * 4) = local_78;
          *(int *)(iVar15 + uVar16 * 4) = iVar1;
          iVar1 = param_6 * ((uint)*(byte *)(iVar3 + ((iVar18 << iVar4) - iVar11)) +
                            (uint)*(byte *)(iVar3 + ((iVar17 << iVar4) - iVar12))) + iVar1;
          if (iVar1 < local_7c) {
            *param_2 = iVar18;
            param_2[1] = iVar17;
            local_7c = iVar1;
          }
        }
        iVar17 = iVar17 + -1;
        local_78 = local_78 + -0x7ff;
      } while (iVar20 - iVar14 != iVar17);
    }
    iVar20 = local_48 + local_44;
    iVar14 = (iVar2 - iVar8) + 1;
    uVar16 = iVar20 - iVar9;
    uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
    if (local_48 <= iVar14) {
      iVar14 = local_48;
    }
    if ((int)uVar16 < iVar14) {
      iVar17 = iVar2 - uVar16;
      local_78 = iVar13 + (iVar20 - uVar16) + iVar17 * 0x800;
      do {
        uVar16 = iVar17 * 9 + (iVar20 - iVar2) & 0x3f;
        iVar18 = (iVar20 - iVar2) + iVar17;
        if (*(int *)(iVar19 + uVar16 * 4) != local_78) {
          iVar1 = FUN_0024f1f8(param_1,iVar18,iVar17,param_7,param_8,param_5,param_4,uVar5,uVar6,
                               param_9);
          *(int *)(iVar19 + uVar16 * 4) = local_78;
          *(int *)(iVar15 + uVar16 * 4) = iVar1;
          iVar1 = param_6 * ((uint)*(byte *)(iVar3 + ((iVar18 << iVar4) - iVar11)) +
                            (uint)*(byte *)(iVar3 + ((iVar17 << iVar4) - iVar12))) + iVar1;
          if (iVar1 < local_7c) {
            *param_2 = iVar18;
            param_2[1] = iVar17;
            local_7c = iVar1;
          }
        }
        iVar17 = iVar17 + -1;
        local_78 = local_78 + -0x801;
      } while (iVar2 - iVar14 != iVar17);
    }
    iVar14 = (local_44 - iVar7) + 1;
    uVar16 = (local_48 - iVar2) + iVar8;
    uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
    if (local_48 <= iVar14) {
      iVar14 = local_48;
    }
    if ((int)uVar16 < iVar14) {
      iVar17 = iVar2 - local_48;
      iVar20 = uVar16 + iVar17;
      local_78 = iVar13 + (local_44 - uVar16) + iVar20 * 0x800;
      do {
        uVar16 = iVar20 * 7 + iVar17 + local_44 & 0x3f;
        iVar18 = (iVar17 + local_44) - iVar20;
        if (*(int *)(iVar19 + uVar16 * 4) != local_78) {
          iVar1 = FUN_0024f1f8(param_1,iVar18,iVar20,param_7,param_8,param_5,param_4,uVar5,uVar6,
                               param_9);
          *(int *)(iVar19 + uVar16 * 4) = local_78;
          *(int *)(iVar15 + uVar16 * 4) = iVar1;
          iVar1 = param_6 * ((uint)*(byte *)(iVar3 + ((iVar18 << iVar4) - iVar11)) +
                            (uint)*(byte *)(iVar3 + ((iVar20 << iVar4) - iVar12))) + iVar1;
          if (iVar1 < local_7c) {
            *param_2 = iVar18;
            param_2[1] = iVar20;
            local_7c = iVar1;
          }
        }
        iVar20 = iVar20 + 1;
        local_78 = local_78 + 0x7ff;
      } while (iVar14 + iVar17 != iVar20);
    }
    iVar14 = (iVar10 - iVar2) + 1;
    uVar16 = (local_48 - local_44) + iVar7;
    uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
    if (local_48 <= iVar14) {
      iVar14 = local_48;
    }
    if ((int)uVar16 < iVar14) {
      iVar20 = iVar2 + uVar16;
      iVar17 = (local_44 - local_48) - iVar2;
      local_78 = uVar16 + (local_44 - local_48) + iVar13 + iVar20 * 0x800;
      do {
        iVar18 = iVar17 + iVar20;
        uVar16 = iVar20 * 9 + iVar17 & 0x3f;
        if (*(int *)(iVar19 + uVar16 * 4) != local_78) {
          iVar1 = FUN_0024f1f8(param_1,iVar18,iVar20,param_7,param_8,param_5,param_4,uVar5,uVar6,
                               param_9);
          *(int *)(iVar19 + uVar16 * 4) = local_78;
          *(int *)(iVar15 + uVar16 * 4) = iVar1;
          iVar1 = param_6 * ((uint)*(byte *)(iVar3 + ((iVar18 << iVar4) - iVar11)) +
                            (uint)*(byte *)(iVar3 + ((iVar20 << iVar4) - iVar12))) + iVar1;
          if (iVar1 < local_7c) {
            param_2[1] = iVar20;
            *param_2 = iVar18;
            local_7c = iVar1;
          }
        }
        iVar20 = iVar20 + 1;
        local_78 = local_78 + 0x801;
      } while (iVar14 + iVar2 != iVar20);
    }
    if ((*param_2 == local_44) && (param_2[1] == iVar2)) {
      local_48 = local_48 + 1;
      if (*(int *)(param_1 + 0xfd4) < local_48) {
        return local_7c;
      }
    }
    else {
      local_48 = 1;
      if (*(int *)(param_1 + 0xfd4) < 1) {
        return local_7c;
      }
    }
    local_44 = *param_2;
  } while( true );
}
