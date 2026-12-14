// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_rectangle_intersect、VectorSignedToFloat、dfb_state_set_source、CoreGraphicsStateClient_StretchBlit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062d0c
// 地址：0x62d0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00062d0c(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  code *local_44;
  int local_40;
  int local_3c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar6 + 0x68) == 0) {
    uVar2 = 0x192fa3bd;
  }
  else {
    if ((*(int *)(iVar6 + 0x3c) != 0) && (*(int *)(iVar6 + 0x40) != 0)) {
      if (*(char *)(iVar6 + 0x6c) != '\0') {
        return 0x192fa3b4;
      }
      if (param_3 == 0 || param_2 == (int *)0x0) {
        return 0x192fa3b1;
      }
      iVar9 = 0;
      if (param_4 != 0) {
        iVar9 = param_5;
      }
      if ((param_4 == 0 || param_5 == 0) || iVar9 < 0) {
        return 0x192fa3b1;
      }
      iVar9 = *param_2;
      if ((*(int *)(iVar9 + 0x3c) != 0) && (*(int *)(iVar9 + 0x40) != 0)) {
        local_54 = (undefined1 *)(&local_58 + param_5 * -8);
        piVar4 = &local_58 + param_5 * -8;
        local_50 = (undefined1 *)(&local_58 + param_5 * -4);
        piVar5 = &local_58 + param_5 * -4;
        local_3c = *(int *)(iVar6 + 0x14);
        local_40 = *(int *)(iVar6 + 0x18);
        local_44 = direct_memcpy;
        local_48 = *(int *)(iVar9 + 0x14);
        local_4c = *(int *)(iVar9 + 0x18);
        (*direct_memcpy)(&local_58 + param_5 * -4,param_3,param_5 * 0x10);
        (*direct_memcpy)(&local_58 + param_5 * -8,param_4,param_5 * 0x10);
        iVar8 = 0;
        local_58 = iVar6;
        local_44 = (code *)iVar9;
        do {
          if ((piVar4[2] < 1) || (piVar4[3] < 1)) {
            piVar4[2] = 0;
            piVar4[3] = 0;
          }
          else {
            iVar9 = piVar5[2];
            iVar6 = piVar4[1] + local_40;
            *piVar4 = *piVar4 + local_3c;
            piVar4[1] = iVar6;
            iVar6 = local_4c;
            if (iVar9 < 1) {
              return 0x192fa3b1;
            }
            iVar10 = piVar5[3];
            if (iVar10 < 1) {
              return 0x192fa3b1;
            }
            iVar3 = (int)local_44 + 0x34;
            iVar7 = local_48 + *piVar5;
            *piVar5 = iVar7;
            iVar6 = iVar6 + piVar5[1];
            piVar5[1] = iVar6;
            iVar3 = dfb_rectangle_intersect(piVar5,iVar3);
            if (iVar3 == 0) {
              piVar5[2] = 0;
              piVar5[3] = 0;
              piVar4[2] = 0;
              piVar4[3] = 0;
            }
            else {
              if (iVar7 != *piVar5) {
                fVar11 = (float)VectorSignedToFloat(piVar4[2],(byte)(in_fpscr >> 0x16) & 3);
                fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (float)VectorSignedToFloat(*piVar5 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
                *piVar4 = *piVar4 + (int)((fVar11 / fVar12) * fVar13 + 0.5);
              }
              if (iVar6 != piVar5[1]) {
                fVar11 = (float)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
                fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (float)VectorSignedToFloat(piVar5[1] - iVar6,(byte)(in_fpscr >> 0x16) & 3);
                piVar4[1] = piVar4[1] + (int)((fVar11 / fVar12) * fVar13 + 0.5);
              }
              if (iVar9 != piVar5[2]) {
                fVar11 = (float)VectorSignedToFloat(piVar5[2],(byte)(in_fpscr >> 0x16) & 3);
                fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (float)VectorSignedToFloat(piVar4[2],(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (fVar11 / fVar12) * fVar13;
                piVar4[2] = ((int)(fVar13 + 12582912.0) - (int)(12582912.0 - fVar13)) + 1 >> 1;
              }
              if (iVar10 != piVar5[3]) {
                fVar11 = (float)VectorSignedToFloat(piVar5[3],(byte)(in_fpscr >> 0x16) & 3);
                fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (float)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (fVar11 / fVar12) * fVar13;
                piVar4[3] = ((int)(fVar13 + 12582912.0) - (int)(12582912.0 - fVar13)) + 1 >> 1;
              }
            }
          }
          pcVar1 = local_44;
          iVar6 = local_58;
          iVar8 = iVar8 + 1;
          piVar4 = piVar4 + 4;
          piVar5 = piVar5 + 4;
          if (param_5 <= iVar8) {
            dfb_state_set_source(local_58 + 0xa0,*(undefined4 *)((int)local_44 + 0x68));
            iVar9 = *(int *)((int)pcVar1 + 0x4bc);
            if ((*(int *)(iVar6 + 0x154) != 0) || (iVar9 != *(int *)(iVar6 + 0x158))) {
              *(int *)(iVar6 + 0x158) = iVar9;
              *(uint *)(iVar6 + 0xcc) = *(uint *)(iVar6 + 0xcc) | 0x10100600;
              *(undefined4 *)(iVar6 + 0x154) = 0;
            }
            if ((*(int *)(iVar6 + 0xd8) << 0x1c < 0) &&
               (iVar9 = *(int *)((int)pcVar1 + 0x3e0), iVar9 != *(int *)(iVar6 + 0xfc))) {
              *(int *)(iVar6 + 0xfc) = iVar9;
              *(uint *)(iVar6 + 0xcc) = *(uint *)(iVar6 + 0xcc) | 0x40;
            }
            CoreGraphicsStateClient_StretchBlit(iVar6 + 0x42c,local_50,local_54,param_5);
            return 0;
          }
        } while( true );
      }
    }
    uVar2 = 0x192fa3b0;
  }
  return uVar2;
}
