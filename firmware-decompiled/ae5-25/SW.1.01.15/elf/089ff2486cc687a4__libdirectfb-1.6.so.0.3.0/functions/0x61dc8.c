// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、VectorSignedToFloat、dfb_font_manager_lock、dfb_font_decode_text、dfb_font_manager_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061dc8
// 地址：0x61dc8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00061dc8(int *param_1,char *param_2,size_t param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_70 [4];
  int local_60;
  size_t local_5c;
  char *local_58;
  int local_54;
  int *local_50;
  undefined1 *local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    return 0x192fa3ac;
  }
  if (*(int *)(iVar6 + 0x68) == 0) {
    iVar6 = 0x192fa3bd;
  }
  else if (param_2 == (char *)0x0) {
    iVar6 = 0x192fa3b1;
  }
  else if ((*(int *)(iVar6 + 0x3c) == 0) || (*(int *)(iVar6 + 0x40) == 0)) {
    iVar6 = 0x192fa3b0;
  }
  else if (*(char *)(iVar6 + 0x6c) == '\0') {
    piVar7 = *(int **)(iVar6 + 0x98);
    if (piVar7 == (int *)0x0) {
      iVar6 = 0x15f9a22a;
    }
    else {
      if ((int)param_3 < 0) {
        param_3 = strlen(param_2);
      }
      if (param_3 != 0) {
        iVar4 = *piVar7;
        if (iVar4 == 0) {
          return 0x192fa3ac;
        }
        iVar4 = *(int *)(iVar4 + 4);
        if ((int)(param_6 << 0x1b) < 0) {
          if (-1 < *(int *)(iVar4 + 0x44) << 0x19) {
            return 0x192fa3ad;
          }
          local_44 = 2;
        }
        else {
          local_44 = 1;
        }
        if (-1 < (int)(param_6 << 0x1d)) {
          fVar11 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x454),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
          param_5 = (int)(fVar12 + fVar13 * *(float *)(iVar4 + 0x464));
          param_4 = (int)(fVar11 + fVar13 * *(float *)(iVar4 + 0x460));
          if ((int)(param_6 << 0x1c) < 0) {
            fVar11 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
            fVar12 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x458),
                                                (byte)(in_fpscr >> 0x16) & 3);
            param_5 = (int)(fVar12 - *(float *)(iVar4 + 0x464) * fVar13);
            param_4 = (int)(fVar11 - *(float *)(iVar4 + 0x460) * fVar13);
          }
        }
        piVar7 = local_70;
        if ((param_6 & 3) != 0) {
          iVar5 = -(param_3 * 4 + 7 & 0xfffffff8);
          local_4c = (undefined1 *)local_70;
          dfb_font_manager_lock(*(undefined4 *)(iVar4 + 4));
          uVar2 = *(undefined4 *)(iVar6 + 0x3d8);
          *(int **)((int)local_70 + iVar5 + 4) = &local_38;
          *(int *)((int)local_70 + iVar5) = (int)local_70 + iVar5 + 0x10;
          iVar1 = dfb_font_decode_text(iVar4,uVar2,param_2,param_3);
          if (iVar1 != 0) {
            dfb_font_manager_unlock(*(undefined4 *)(iVar4 + 4));
            return iVar1;
          }
          iVar1 = 0;
          local_40 = iVar1;
          if (local_38 < 1) {
          }
          else {
            local_3c = (int *)((int)local_70 + iVar5 + 0xc);
            local_48 = &local_34;
            local_50 = &iStack_30;
            iVar10 = 0;
            iVar8 = 0;
            local_60 = param_4;
            local_5c = param_3;
            local_58 = param_2;
            local_54 = iVar6;
            do {
              iVar10 = iVar10 + 1;
              local_3c = local_3c + 1;
              iVar9 = *local_3c;
              iVar6 = dfb_font_get_glyph_data(iVar4,iVar9,0,local_2c);
              piVar7 = local_48;
              if (iVar6 == 0) {
                iVar1 = iVar1 + *(int *)(local_2c[0] + 0x30);
                local_40 = local_40 + *(int *)(local_2c[0] + 0x34);
                if ((iVar8 != 0) && (pcVar3 = *(code **)(iVar4 + 0x480), pcVar3 != (code *)0x0)) {
                  *(int **)((int)local_70 + iVar5) = local_50;
                  iVar6 = (*pcVar3)(iVar4,iVar8,iVar9,piVar7);
                  if (iVar6 == 0) {
                    iVar1 = iVar1 + local_34 * 0x100;
                    local_40 = local_40 + iStack_30 * 0x100;
                  }
                }
              }
              iVar8 = iVar9;
            } while (iVar10 < local_38);
            iVar6 = local_54;
            param_3 = local_5c;
            param_2 = local_58;
            param_4 = local_60;
          }
          dfb_font_manager_unlock(*(undefined4 *)(iVar4 + 4));
          if ((int)(param_6 << 0x1e) < 0) {
            param_4 = param_4 - (iVar1 >> 8);
            param_5 = param_5 - (local_40 >> 8);
          }
          else if ((int)(param_6 << 0x1f) < 0) {
            param_4 = param_4 - (iVar1 >> 9);
            param_5 = param_5 - (local_40 >> 9);
          }
          piVar7 = (int *)local_4c;
        }
        uVar2 = *(undefined4 *)(iVar6 + 0x3d8);
        iVar5 = *(int *)(iVar6 + 0x14);
        piVar7[2] = local_44;
        piVar7[3] = iVar6 + 0x42c;
        piVar7[1] = iVar4;
        *piVar7 = *(int *)(iVar6 + 0x18) + param_5;
        dfb_gfxcard_drawstring(param_2,param_3,uVar2,iVar5 + param_4);
        return 0;
      }
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 0x192fa3b4;
  }
  return iVar6;
}
