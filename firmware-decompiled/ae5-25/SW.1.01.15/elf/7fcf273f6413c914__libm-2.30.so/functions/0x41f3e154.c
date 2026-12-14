// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorShiftRight，操作全局量 LAB_41f3e2a0、LAB_41f3e176，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3e154
// 地址：0x41f3e154
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e154(int *param_1,double *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar9;
  uint *puVar8;
  uint in_fpscr;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iStack_4c;
  uint local_38 [5];

  iVar2 = param_1[1];
  if (iVar2 == 0) goto LAB_41f3e2a0;
  iVar7 = *param_1;
  if (iVar7 < -0x29) {
    if (iVar7 == -0x2a) {
      local_38[0] = param_1[2];
      if (0x3ff < (int)local_38[0]) goto LAB_41f3e176;
      if (param_3 == 1) {
        iVar7 = local_38[0] + 0x400;
        local_38[0] = 0;
        goto LAB_41f3e42e;
      }
LAB_41f3e2fe:
      if (param_3 == 2) {
        if (iVar7 == -0x2a) {
          iVar7 = local_38[0] + 0x400;
          local_38[0] = param_1[3];
          goto LAB_41f3e42e;
        }
        uVar1 = local_38[0];
        if (iVar7 == -0x2b) goto LAB_41f3e3e6;
LAB_41f3e3b0:
        if ((uVar1 & 0x1f) == 0) {
          dVar12 = 1024.0;
          dVar11 = 0.0;
          iVar7 = 2;
          uVar4 = uVar1;
          goto LAB_41f3e3c4;
        }
        dVar12 = 1024.0;
        dVar11 = 0.0;
      }
      else {
LAB_41f3e302:
        if (iVar7 == -0x2a) {
          iVar7 = 3;
          dVar12 = (double)VectorSignedToFloat(local_38[0] + 0x400,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = param_1[4];
        }
        else if (iVar7 == -0x2b) {
LAB_41f3e3e6:
          iVar7 = 2;
          dVar12 = 1024.0;
          dVar11 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = param_1[3];
        }
        else {
          dVar12 = 1024.0;
          dVar11 = 0.0;
          iVar7 = 1;
          uVar1 = local_38[0];
        }
LAB_41f3e31a:
        if ((uVar1 & 0x1f) == 0) {
          iVar7 = iVar7 + 1;
          uVar4 = uVar1 & 0xffffffe0;
          if (iVar7 <= param_3) {
LAB_41f3e3c4:
            uVar1 = uVar4;
            param_1 = param_1 + iVar7;
            do {
              param_1 = param_1 + 1;
              if (*param_1 != 0) {
                uVar1 = uVar1 + 1;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 <= param_3);
          }
        }
      }
    }
    else {
      if (iVar7 < -0x2c) {
LAB_41f3e2a0:
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0;
        return;
      }
      local_38[0] = param_1[2];
      if (iVar7 == -0x2c) {
        if ((int)local_38[0] < 0x20) goto LAB_41f3e2a0;
        uVar1 = local_38[0];
        if (param_3 != 1) {
          if (param_3 == 2) goto LAB_41f3e3b0;
          goto LAB_41f3e302;
        }
        dVar12 = 1024.0;
        dVar11 = 0.0;
        iVar7 = 1;
        goto LAB_41f3e31a;
      }
      if (param_3 != 1) goto LAB_41f3e2fe;
      iVar7 = 0x400;
LAB_41f3e42e:
      uVar1 = 0;
      dVar11 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    }
    dVar13 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = ((dVar12 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08) -
               1024.0) * dVar14 * 2.17292368994844e-311;
  }
  else {
    local_38[0] = param_1[2];
LAB_41f3e176:
    if (param_3 < 5) {
      if (param_3 == 1) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      }
      else if (param_3 == 2) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + dVar11 * 5.9604644775390625e-08;
      }
      else if (param_3 == 3) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08;
      }
      else {
        dVar14 = (double)VectorSignedToFloat(param_1[5],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + dVar13 * 5.9604644775390625e-08 +
                 (dVar11 + dVar14 * 5.9604644775390625e-08) * 3.552713678800501e-15;
      }
    }
    else {
      if ((int)local_38[0] < 0x800000) {
        uVar1 = 1;
        do {
          local_38[0] = local_38[0] * 2;
          uVar1 = uVar1 << 1;
        } while ((int)local_38[0] < 0x800000);
        iVar6 = (int)uVar1 >> 0x1f;
        dVar12 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        dVar12 = 1.0;
        uVar1 = 1;
        iVar6 = 0;
      }
      puVar3 = local_38;
      puVar8 = (uint *)(param_1 + 3);
      do {
        puVar9 = puVar8 + 1;
        uVar4 = *puVar8;
        uVar10 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
        iStack_4c = (int)((ulonglong)uVar10 >> 0x20);
        uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)uVar1);
        puVar3[1] = uVar5 & 0xffffff;
        *puVar3 = *puVar3 + (uVar5 >> 0x18 |
                            ((int)((ulonglong)uVar4 * (ulonglong)uVar1 >> 0x20) +
                            uVar1 * iStack_4c + uVar4 * iVar6) * 0x100);
        puVar3 = puVar3 + 1;
        puVar8 = puVar9;
      } while ((uint *)(param_1 + 6) != puVar9);
      if ((local_38[2] & 0x7ffff) == 0x40000) {
        if (local_38[3] == 0) {
          param_1 = param_1 + 5;
          iVar6 = 5;
          do {
            param_1 = param_1 + 1;
            if (*param_1 != 0) goto LAB_41f3e2e4;
            iVar6 = iVar6 + 1;
          } while (iVar6 <= param_3);
        }
        else {
LAB_41f3e2e4:
          local_38[2] = local_38[2] + 1;
        }
      }
      dVar13 = (double)VectorSignedToFloat(local_38[2],(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (double)VectorSignedToFloat(local_38[1],(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (dVar14 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08) /
               dVar12;
    }
    dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 * dVar12;
    if (iVar7 < 2) {
      if (iVar7 != 1) {
        iVar2 = 1;
        do {
          iVar2 = iVar2 + -1;
          dVar11 = dVar11 * 5.9604644775390625e-08;
        } while (iVar7 != iVar2);
      }
    }
    else {
      iVar2 = 1;
      do {
        iVar2 = iVar2 + 1;
        dVar11 = dVar11 * 16777216.0;
      } while (iVar7 != iVar2);
    }
    *param_2 = dVar11;
  }
  return;
}
