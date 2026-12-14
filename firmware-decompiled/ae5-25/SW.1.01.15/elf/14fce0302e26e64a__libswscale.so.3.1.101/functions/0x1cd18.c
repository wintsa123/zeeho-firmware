// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cd18
// 地址：0x1cd18
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001cd18(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  undefined1 *in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  int local_44;

  if (in_stack_00000018 < 1) {
    **(undefined4 **)(param_1 + 0x3be0) = 0;
    return;
  }
  uVar14 = 0;
  uVar16 = 0;
  local_44 = 0;
  do {
    if (param_4 < 1) {
      uVar5 = 0;
      uVar7 = uVar5;
    }
    else {
      uVar6 = 0x40000;
      psVar9 = (short *)(param_2 + -2);
      uVar2 = 0x40000;
      piVar3 = param_3;
      do {
        piVar4 = piVar3 + 1;
        psVar9 = psVar9 + 1;
        uVar2 = (int)*(short *)(*piVar3 + uVar14 * 2) * (int)*psVar9 + uVar2;
        uVar6 = (int)*psVar9 * (int)*(short *)(*piVar3 + uVar14 * 2 + 2) + uVar6;
        piVar3 = piVar4;
      } while (param_3 + param_4 != piVar4);
      uVar5 = (int)uVar2 >> 0x13;
      uVar7 = (int)uVar6 >> 0x13;
      if (((int)(uVar2 | uVar6) >> 0x13) << 0x17 < 0) {
        if ((uVar5 & 0xffffff00) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f;
        }
        bVar17 = (uVar7 & 0xffffff00) != 0;
        if (bVar17) {
          uVar7 = -uVar7;
        }
        uVar5 = uVar5 & 0xff;
        if (bVar17) {
          uVar7 = (int)uVar7 >> 0x1f;
        }
        uVar7 = uVar7 & 0xff;
      }
    }
    if (*(int *)(param_1 + 0x6dc4) == 3) {
      iVar10 = uVar14 * 4;
      iVar15 = iVar10 + 4;
      iVar8 = *(int *)(param_1 + 0x3be0);
      iVar12 = *(int *)(iVar8 + iVar15);
      iVar1 = *(int *)(iVar8 + uVar14 * 4);
      iVar11 = *(int *)(iVar8 + iVar10 + 8);
      *(int *)(iVar8 + uVar14 * 4) = local_44;
      iVar13 = *(int *)(iVar10 + iVar8 + 0xc);
      iVar1 = uVar5 + (iVar11 * 3 + iVar12 * 5 + local_44 * 7 + iVar1 + -0xf8 >> 4);
      iVar11 = *(int *)(iVar8 + iVar15);
      uVar5 = (uint)(0x7f < iVar1);
      iVar1 = iVar1 + uVar5 * -0xdc;
      *(int *)(iVar8 + iVar15) = iVar1;
      local_44 = uVar7 + (iVar11 + iVar1 * 7 + *(int *)(iVar8 + iVar10 + 8) * 5 + iVar13 * 3 + -0xf8
                         >> 4);
      uVar7 = (uint)(0x7f < local_44);
      local_44 = local_44 + uVar7 * -0xdc;
      uVar16 = uVar7 + (uVar5 + uVar16 * 2) * 2;
    }
    else {
      uVar16 = (uint)(0xed < (int)(uVar7 + (byte)(&DAT_00046518)
                                                 [(uVar14 + 1 & 7) + (in_stack_0000001c & 7) * 8]))
               | ((uint)(0xed < (int)(uVar5 + (byte)(&DAT_00046518)
                                                    [(uVar14 & 7) + (in_stack_0000001c & 7) * 8])) |
                 uVar16 << 1) << 1;
    }
    uVar7 = uVar14 & 7;
    uVar14 = uVar14 + 2;
    if (uVar7 == 6) {
      *in_stack_00000014 = (char)uVar16;
      in_stack_00000014 = in_stack_00000014 + 1;
    }
  } while ((int)uVar14 < in_stack_00000018);
  *(int *)(*(int *)(param_1 + 0x3be0) + uVar14 * 4) = local_44;
  if ((uVar14 & 6) != 0) {
    *in_stack_00000014 = (char)uVar16;
  }
  return;
}
