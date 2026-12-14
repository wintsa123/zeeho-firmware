// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_003e7d00、padding、FUN_00340694，使用字符串 "packet too small "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00345e84
// 地址：0x345e84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00345e84(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_4c;
  uint local_44;

  iVar3 = *(int *)(param_1 + 0x3c);
  uVar13 = *(uint *)(param_4 + 0x18);
  local_44 = *(uint *)(iVar3 + 4);
  if (local_44 == 0) {
    local_44 = (((*(int *)(param_1 + 0x78) + 0x2f) / 0x30) * 0x180) / 3;
  }
  if (*(int *)(param_4 + 0x1c) < (int)(local_44 * *(int *)(param_1 + 0x7c))) {
    if (*(int *)(param_4 + 0x1c) !=
        *(int *)(param_1 + 0x7c) * ((*(int *)(param_1 + 0x78) + 0x17) / 0x18) * 0x40) {
      av_log(param_1,0x10,"packet too small\n");
      return -0x41444e49;
    }
    local_44 = FUN_003e7d00();
    if (*(int *)(iVar3 + 0xc) == 0) {
      av_log(param_1,0x18,"Broken v210 with too small padding (64 byte) detected\n");
    }
    *(undefined4 *)(iVar3 + 0xc) = 1;
  }
  uVar7 = (uint)(((uVar13 | local_44) & 0xf) == 0);
  if (*(uint *)(iVar3 + 8) != uVar7) {
    *(uint *)(iVar3 + 8) = uVar7;
  }
  iVar4 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar4) {
    iVar4 = *(int *)(param_1 + 0x7c);
    iVar11 = *param_2;
    iVar12 = param_2[1];
    iVar9 = param_2[2];
    param_2[0x15] = 1;
    param_2[0x16] = 1;
    if (0 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x78);
      local_4c = 0;
      do {
        iVar1 = iVar4 / 6;
        iVar10 = iVar1 * 6;
        iVar14 = iVar12 + iVar10;
        (**(code **)(iVar3 + 0x10))(uVar13,iVar11,iVar12,iVar9,iVar10);
        iVar17 = iVar9 + iVar10;
        iVar4 = *(int *)(param_1 + 0x78);
        iVar2 = (iVar1 * 0xc) / 3;
        iVar5 = iVar11 + iVar1 * 0xc;
        iVar16 = uVar13 + iVar2 * 4;
        iVar6 = iVar5;
        iVar15 = iVar14;
        iVar18 = iVar17;
        if (iVar10 < iVar4 + -1) {
          uVar8 = *(uint *)(uVar13 + iVar2 * 4);
          uVar7 = *(uint *)(iVar16 + 4);
          *(ushort *)(iVar12 + (iVar10 >> 1) * 2) = (ushort)uVar8 & 0x3ff;
          *(short *)(iVar11 + iVar1 * 0xc) = (short)((uVar8 & 0xfffff) >> 10);
          *(ushort *)(iVar9 + (iVar10 >> 1) * 2) = ((ushort)(uVar8 >> 0x10) & 0x3fff) >> 4;
          *(ushort *)(iVar5 + 2) = (ushort)uVar7 & 0x3ff;
          if (iVar10 < iVar4 + -3) {
            uVar8 = *(uint *)(iVar16 + 8);
            iVar15 = iVar14 + 4;
            *(short *)(iVar14 + 2) = (short)((uVar7 & 0xfffff) >> 10);
            iVar18 = iVar17 + 4;
            *(ushort *)(iVar5 + 4) = ((ushort)(uVar7 >> 0x10) & 0x3fff) >> 4;
            *(ushort *)(iVar17 + 2) = (ushort)uVar8 & 0x3ff;
            iVar6 = iVar5 + 8;
            *(short *)(iVar5 + 6) = (short)((uVar8 & 0xfffff) >> 10);
          }
          else {
            iVar15 = iVar14 + 2;
            iVar18 = iVar17 + 2;
            iVar6 = iVar5 + 4;
          }
        }
        local_4c = local_4c + 1;
        iVar12 = iVar15 + (-(iVar4 / 2) + param_2[9] / 2) * 2;
        uVar13 = uVar13 + local_44;
        iVar9 = iVar18 + (-(iVar4 / 2) + param_2[10] / 2) * 2;
        iVar11 = iVar6 + (param_2[8] / 2 - iVar4) * 2;
      } while (local_4c < *(int *)(param_1 + 0x7c));
    }
    uVar13 = *(uint *)(param_1 + 0x198);
    if ((1 < uVar13) && (param_2[0x4a] = 1, (uVar13 - 2 & 0xfffffffd) == 0)) {
      param_2[0x4b] = 1;
    }
    *param_3 = 1;
    iVar4 = *(int *)(param_4 + 0x1c);
  }
  return iVar4;
}
