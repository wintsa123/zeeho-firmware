// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_warning、FUN_420573d0、FUN_420571f0、FUN_420572f0、FUN_42056784，使用字符串 "gamma table being rebuilt"，并访问全局量 LAB_42057596，根据条件分支处理。
// 名称：FUN_420574a8
// 地址：0x420574a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420574a8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;

  if ((*(int *)(param_1 + 0x2d4) != 0) || (*(int *)(param_1 + 0x2d8) != 0)) {
    png_warning(param_1,"gamma table being rebuilt");
    FUN_420573d0(param_1);
  }
  if (param_2 < 9) {
    if (*(int *)(param_1 + 0x2d0) < 1) {
      uVar3 = 100000;
    }
    else {
      uVar3 = FUN_420571f0(*(undefined4 *)(param_1 + 0x410));
    }
    FUN_420572f0(param_1,param_1 + 0x2d4,uVar3);
    if ((*(uint *)(param_1 + 0x1c4) & 0x600080) == 0) {
      return;
    }
    uVar3 = FUN_42056784(*(undefined4 *)(param_1 + 0x410));
    FUN_420572f0(param_1,param_1 + 0x2e0,uVar3);
    if (*(int *)(param_1 + 0x2d0) < 1) {
      uVar3 = *(undefined4 *)(param_1 + 0x410);
    }
    else {
      uVar3 = FUN_42056784();
    }
    FUN_420572f0(param_1,param_1 + 0x2dc,uVar3);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x297) << 0x1e) < 0) {
    uVar5 = (uint)*(byte *)(param_1 + 0x2ed);
    if ((uint)*(byte *)(param_1 + 0x2ed) < (uint)*(byte *)(param_1 + 0x2ec)) {
      uVar5 = (uint)*(byte *)(param_1 + 0x2ec);
    }
    if (uVar5 < *(byte *)(param_1 + 0x2ee)) {
      uVar5 = (uint)*(byte *)(param_1 + 0x2ee);
    }
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 0x2ef);
  }
  if (uVar5 - 1 < 0xf) {
    local_2c = 0x10 - uVar5 & 0xff;
    if ((*(uint *)(param_1 + 0x1c4) & 0x4000400) != 0) {
      if (local_2c < 5) goto LAB_42057596;
      if (7 < local_2c) {
        local_2c = 8;
      }
      uVar9 = 8 - local_2c;
      uVar5 = 1 << (uVar9 & 0xff);
      local_3c = (1 << (0x10 - local_2c & 0xff)) + -1;
      iVar6 = 4 << (uVar9 & 0xff);
      local_34 = uVar5 << 8;
      local_38 = 0xff >> local_2c;
      *(uint *)(param_1 + 0x2cc) = local_2c;
LAB_420575b8:
      if (*(int *)(param_1 + 0x2d0) < 1) {
        uVar3 = 100000;
      }
      else {
        dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar14 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2d0),(byte)(in_fpscr >> 0x16) & 3)
        ;
        dVar14 = floor(dVar14 * dVar15 * 1e-05 + 0.5);
        if ((2147483647.0 < dVar14) || (dVar14 < -2147483648.0)) {
          uVar3 = 0;
        }
        else {
          uVar3 = (undefined4)(longlong)dVar14;
        }
      }
      iVar6 = png_calloc(param_1,iVar6);
      uVar7 = 0;
      puVar10 = (undefined4 *)(iVar6 + -4);
      *(int *)(param_1 + 0x2d8) = iVar6;
      do {
        uVar1 = png_malloc(param_1,0x200);
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar1;
      } while (uVar7 < uVar5);
      iVar8 = 0;
      uVar5 = 0;
      do {
        iVar2 = FUN_42057334(iVar8 + 0x80,uVar3);
        uVar4 = (local_3c * iVar2 + 0x8000U) / 0xffff;
        uVar7 = uVar4 + 1;
        if (uVar5 < uVar7) {
          do {
            uVar11 = uVar5 & local_38;
            uVar12 = uVar5 >> (uVar9 & 0xff);
            bVar13 = uVar4 != uVar5;
            uVar5 = uVar5 + 1;
            *(short *)(*(int *)(iVar6 + uVar11 * 4) + uVar12 * 2) = (short)iVar8;
          } while (bVar13);
          uVar5 = uVar7;
        }
        iVar8 = iVar8 + 0x101;
      } while (iVar8 != 0xffff);
      if (uVar5 < local_34) {
        do {
          uVar4 = 0xff >> local_2c & uVar5;
          uVar7 = uVar5 >> (uVar9 & 0xff);
          uVar5 = uVar5 + 1;
          *(undefined2 *)(*(int *)(iVar6 + uVar4 * 4) + uVar7 * 2) = 0xffff;
        } while (uVar5 != local_34);
      }
      goto LAB_420576f8;
    }
    if (7 < local_2c) {
      local_2c = 8;
    }
    *(uint *)(param_1 + 0x2cc) = local_2c;
  }
  else {
    if ((*(uint *)(param_1 + 0x1c4) & 0x4000400) != 0) {
LAB_42057596:
      iVar6 = 0x20;
      uVar5 = 8;
      uVar9 = 3;
      local_2c = 5;
      *(undefined4 *)(param_1 + 0x2cc) = 5;
      local_34 = 0x800;
      local_38 = 7;
      local_3c = 0x7ff;
      goto LAB_420575b8;
    }
    *(undefined4 *)(param_1 + 0x2cc) = 0;
    local_2c = 0;
  }
  if (*(int *)(param_1 + 0x2d0) < 1) {
    uVar3 = 100000;
  }
  else {
    uVar3 = FUN_420571f0(*(undefined4 *)(param_1 + 0x410));
  }
  FUN_420570c8(param_1,param_1 + 0x2d8,local_2c,uVar3);
LAB_420576f8:
  if ((*(uint *)(param_1 + 0x1c4) & 0x600080) == 0) {
    return;
  }
  uVar3 = FUN_42056784(*(undefined4 *)(param_1 + 0x410));
  FUN_420570c8(param_1,param_1 + 0x2e8,local_2c,uVar3);
  if (*(int *)(param_1 + 0x2d0) < 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x410);
  }
  else {
    uVar3 = FUN_42056784();
  }
  FUN_420570c8(param_1,param_1 + 0x2e4,local_2c,uVar3);
  return;
}
