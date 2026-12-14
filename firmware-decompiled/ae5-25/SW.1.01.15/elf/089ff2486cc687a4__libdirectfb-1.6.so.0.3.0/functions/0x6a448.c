// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb_font_manager_lock、dfb_font_decode_text、dfb_font_manager_unlock、dfb_font_get_glyph_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a448
// 地址：0x6a448
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0006a448(int *param_1,char *param_2,size_t param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r3;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int aiStack_68 [2];
  int *local_60;
  undefined1 *local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar7 = *param_1;
  if (iVar7 == 0) {
    iVar7 = 0x192fa3ac;
  }
  else {
    if ((param_2 == (char *)0x0) || (param_4 == (int *)0x0 && param_5 == (int *)0x0)) {
      return 0x192fa3b1;
    }
    if ((int)param_3 < 0) {
      param_3 = strlen(param_2);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
      param_5[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_5[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_5[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    iVar6 = *(int *)(iVar7 + 4);
    dfb_font_manager_lock(*(undefined4 *)(iVar6 + 4));
    if (param_3 == 0) {
      local_4c = 0;
      local_48 = extraout_r3;
      iVar7 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar7 + 0x14);
      iVar7 = -(param_3 * 4 + 7 & 0xfffffff8);
      local_5c = (undefined1 *)aiStack_68;
      *(int *)((int)aiStack_68 + iVar7) = (int)aiStack_68 + iVar7 + 8;
      *(int **)((int)aiStack_68 + iVar7 + 4) = &local_48;
      local_4c = dfb_font_decode_text(iVar6,uVar2,param_2,param_3);
      if (local_4c != 0) {
        dfb_font_manager_unlock(*(undefined4 *)(iVar6 + 4));
        return local_4c;
      }
      if (local_48 < 1) {
        iVar7 = local_4c;
      }
      else {
        piVar8 = (int *)((int)aiStack_68 + iVar7 + 4);
        local_60 = param_4;
        local_54 = &local_38;
        local_50 = local_4c;
        local_58 = &local_40;
        iVar13 = 0;
        iVar4 = 0;
        do {
          piVar8 = piVar8 + 1;
          iVar14 = *piVar8;
          iVar13 = iVar13 + 1;
          iVar5 = dfb_font_get_glyph_data(iVar6,iVar14,0,&local_44);
          piVar1 = local_58;
          if (iVar5 == 0) {
            local_3c = iVar5;
            if (iVar4 != 0) {
              pcVar3 = *(code **)(iVar6 + 0x480);
              if (pcVar3 != (code *)0x0) {
                *(int **)((int)aiStack_68 + iVar7) = &local_3c;
                iVar4 = (*pcVar3)(iVar6,iVar4,iVar14,piVar1);
                if (iVar4 == 0) {
                  local_50 = local_50 + local_40 * 0x100;
                  local_4c = local_4c + local_3c * 0x100;
                }
              }
            }
            if (param_5 != (int *)0x0) {
              local_38 = local_50 + *(int *)(local_44 + 0x28) * 0x100;
              local_30 = *(int *)(local_44 + 0x20) << 8;
              iStack_34 = local_4c + *(int *)(local_44 + 0x2c) * 0x100;
              iStack_2c = *(int *)(local_44 + 0x24) << 8;
              dfb_rectangle_union(param_5,local_54);
            }
            local_50 = local_50 + *(int *)(local_44 + 0x30);
            local_4c = local_4c + *(int *)(local_44 + 0x34);
          }
          iVar4 = iVar14;
        } while (iVar13 < local_48);
        iVar7 = local_50;
        param_4 = local_60;
      }
    }
    if (param_4 != (int *)0x0) {
      fVar11 = *(float *)(iVar6 + 0x464);
      fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x454),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x458),(byte)(in_fpscr >> 0x16) & 3
                                        );
      iVar13 = (int)(fVar10 * *(float *)(iVar6 + 0x460));
      iVar14 = (int)(*(float *)(iVar6 + 0x460) * fVar9);
      iVar5 = (iVar7 >> 8) + iVar13;
      iVar4 = (iVar7 >> 8) + iVar14;
      iVar7 = iVar13;
      if (iVar14 <= iVar13) {
        iVar7 = iVar14;
      }
      if (iVar5 <= iVar7) {
        iVar7 = iVar5;
      }
      local_48 = (int)(fVar10 * fVar11);
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      if (iVar4 <= iVar7) {
        iVar7 = iVar4;
      }
      *param_4 = iVar7;
      if (iVar13 < iVar5) {
        iVar13 = iVar5;
      }
      if (iVar13 < iVar4) {
        iVar13 = iVar4 - iVar7;
      }
      else {
        iVar13 = iVar13 - iVar7;
      }
      param_4[2] = iVar13;
      iVar5 = (int)(fVar11 * fVar9);
      iVar4 = (local_4c >> 8) + local_48;
      iVar13 = (local_4c >> 8) + iVar5;
      iVar7 = local_48;
      if (iVar5 <= local_48) {
        iVar7 = iVar5;
      }
      if (iVar4 <= iVar7) {
        iVar7 = iVar4;
      }
      if (local_48 < iVar5) {
        local_48 = iVar5;
      }
      if (iVar13 <= iVar7) {
        iVar7 = iVar13;
      }
      param_4[1] = iVar7;
      if (local_48 < iVar4) {
        local_48 = iVar4;
      }
      if (local_48 < iVar13) {
        iVar7 = iVar13 - iVar7;
      }
      else {
        iVar7 = local_48 - iVar7;
      }
      param_4[3] = iVar7;
    }
    if (param_5 != (int *)0x0) {
      iVar7 = param_5[2];
      if (iVar7 < 0) {
        local_48 = *param_5;
      }
      if (iVar7 < 0) {
        local_48 = iVar7 + local_48;
        iVar7 = -iVar7;
      }
      else {
        local_48 = *param_5;
      }
      fVar9 = *(float *)(iVar6 + 0x460);
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x454),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar10 = *(float *)(iVar6 + 0x464);
      param_5[2] = iVar7 >> 8;
      param_5[3] = param_5[3] >> 8;
      fVar15 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
      *param_5 = (int)(fVar15 + fVar9 * 0.00390625 * fVar11) >> 8;
      param_5[1] = (int)(fVar12 + fVar10 * 0.00390625 * fVar11) >> 8;
    }
    iVar7 = 0;
    dfb_font_manager_unlock(*(undefined4 *)(iVar6 + 4));
  }
  return iVar7;
}
