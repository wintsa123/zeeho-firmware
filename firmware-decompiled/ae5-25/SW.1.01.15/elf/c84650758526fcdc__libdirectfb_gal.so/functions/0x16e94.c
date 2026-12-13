// 功能：检查 Convert_valid_rectangle。
// 名称：checkConvert_valid_rectangle
// 地址：0x16e94
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 checkConvert_valid_rectangle(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;

  if (param_2 == param_3) {
    if (param_1 != 0) {
      puVar8 = param_2 + param_1 * 4;
      do {
        uVar3 = param_2[2];
        uVar6 = param_2[3];
        if (0xfffe < (int)uVar3) {
          uVar3 = 0xffff;
        }
        if (0xfffe < (int)uVar6) {
          uVar6 = 0xffff;
        }
        *param_2 = *param_2 & ~((int)*param_2 >> 0x1f);
        param_2[1] = param_2[1] & ~((int)param_2[1] >> 0x1f);
        param_2[2] = uVar3;
        param_2[3] = uVar6;
        param_2 = param_2 + 4;
      } while (puVar8 != param_2);
    }
  }
  else if (param_1 != 0) {
    puVar8 = param_2 + param_1 * 4;
    do {
      uVar6 = param_2[2];
      uVar3 = param_2[3];
      if (0xfffe < (int)uVar6) {
        uVar6 = 0xffff;
      }
      uVar9 = param_2[1] & ~((int)param_2[1] >> 0x1f);
      uVar2 = *param_2 & ~((int)*param_2 >> 0x1f);
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      *param_2 = uVar2;
      param_2[1] = uVar9;
      param_2[2] = uVar6;
      param_2[3] = uVar3;
      uVar1 = *param_3;
      if ((int)uVar1 < 0) {
        iVar7 = uVar6 - uVar2;
        iVar4 = param_3[2] - uVar1;
        iVar11 = param_3[3] - param_3[1];
        iVar10 = gal_mod();
        fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(iVar7 * iVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar6 = *param_2 + (int)(fVar13 / fVar12 + 0.5);
        if (0xfffe < uVar6) {
          uVar6 = 0xffff;
        }
        *param_2 = uVar6;
        *param_3 = 0;
        uVar5 = param_3[2];
LAB_00016ee8:
        iVar10 = uVar3 - uVar9;
        if (0xffff < (int)uVar5) {
          fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(iVar7 * (uVar5 - 0xffff),(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar3 = (uint)(fVar12 / fVar13 + 0.5);
          if (uVar3 == param_2[2]) {
            uVar3 = 0;
          }
          else {
            uVar3 = param_2[2] - uVar3;
          }
          param_2[2] = uVar3;
          param_3[2] = 0xffff;
        }
        if ((int)param_3[1] < 0) {
          iVar4 = gal_mod();
          fVar13 = (float)VectorSignedToFloat(iVar10 * iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          uVar3 = param_2[1] + (int)(fVar13 / fVar12 + 0.5);
          if (0xfffe < uVar3) {
            uVar3 = 0xffff;
          }
          param_2[1] = uVar3;
          param_3[1] = 0;
        }
        uVar3 = param_2[3];
        if (0xffff < (int)uVar3) {
          fVar12 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(iVar10 * (param_3[3] - 0xffff),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar6 = (uint)(fVar13 / fVar12 + 0.5);
          if (uVar3 == uVar6) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar3 - uVar6;
          }
          param_2[3] = uVar3;
          param_3[3] = 0xffff;
        }
      }
      else {
        uVar5 = param_3[2];
        if (((0xffff < (int)uVar5) || ((int)param_3[1] < 0)) || (0xffff < (int)param_3[3])) {
          iVar4 = uVar5 - uVar1;
          iVar7 = uVar6 - uVar2;
          iVar11 = param_3[3] - param_3[1];
          goto LAB_00016ee8;
        }
      }
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
    } while (param_2 != puVar8);
  }
  return 1;
}
