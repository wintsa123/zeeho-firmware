// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_font_manager_lock、dfb_font_decode_character、dfb_font_get_glyph_data、VectorSignedToFloat、dfb_gfxcard_drawglyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061bc0
// 地址：0x61bc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00061bc0(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_2c;
  int local_28;
  undefined1 auStack_24 [4];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0x192fa3ac;
  }
  if (*(int *)(iVar4 + 0x68) == 0) {
    iVar4 = 0x192fa3bd;
  }
  else {
    if (param_2 == 0) {
      return 0x192fa3b1;
    }
    if ((*(int *)(iVar4 + 0x3c) == 0) || (*(int *)(iVar4 + 0x40) == 0)) {
      iVar4 = 0x192fa3b0;
    }
    else if (*(char *)(iVar4 + 0x6c) == '\0') {
      if (*(int **)(iVar4 + 0x98) != (int *)0x0) {
        iVar3 = **(int **)(iVar4 + 0x98);
        if (iVar3 == 0) {
          return 0x192fa3ac;
        }
        iVar3 = *(int *)(iVar3 + 4);
        if ((int)(param_5 << 0x1b) < 0) {
          if (-1 < *(int *)(iVar3 + 0x44) << 0x19) {
            return 0x192fa3ad;
          }
          iVar5 = 2;
        }
        else {
          iVar5 = 1;
        }
        dfb_font_manager_lock(*(undefined4 *)(iVar3 + 4));
        iVar1 = dfb_font_decode_character(iVar3,*(undefined4 *)(iVar4 + 0x3d8),param_2,&local_2c);
        if (iVar1 == 0) {
          iVar2 = dfb_font_get_glyph_data(iVar3,local_2c,0,&local_28);
          iVar1 = iVar2;
          if ((iVar2 == 0) &&
             ((iVar5 != 2 ||
              (iVar1 = dfb_font_get_glyph_data(iVar3,local_2c,1,auStack_24), iVar1 == 0)))) {
            if (-1 < (int)(param_5 << 0x1d)) {
              fVar6 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
              fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x454),
                                                 (byte)(in_fpscr >> 0x16) & 3);
              fVar7 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
              param_4 = (int)(fVar7 + fVar8 * *(float *)(iVar3 + 0x464));
              param_3 = (int)(fVar6 + fVar8 * *(float *)(iVar3 + 0x460));
              if ((int)(param_5 << 0x1c) < 0) {
                fVar6 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
                fVar7 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
                fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x458),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                param_4 = (int)(fVar7 - *(float *)(iVar3 + 0x464) * fVar8);
                param_3 = (int)(fVar6 - *(float *)(iVar3 + 0x460) * fVar8);
              }
            }
            if ((param_5 & 3) != 0) {
              if ((int)(param_5 << 0x1e) < 0) {
                param_3 = param_3 - *(int *)(local_28 + 0x30);
                param_4 = param_4 - *(int *)(local_28 + 0x34);
              }
              else if ((int)(param_5 << 0x1f) < 0) {
                param_3 = param_3 - (*(int *)(local_28 + 0x30) >> 1);
                param_4 = param_4 - (*(int *)(local_28 + 0x34) >> 1);
              }
            }
            dfb_gfxcard_drawglyph
                      (&local_28,*(int *)(iVar4 + 0x14) + param_3,*(int *)(iVar4 + 0x18) + param_4,
                       iVar3,iVar5,iVar4 + 0x42c);
            iVar1 = iVar2;
          }
        }
        dfb_font_manager_unlock(*(undefined4 *)(iVar3 + 4));
        return iVar1;
      }
      iVar4 = 0x15f9a22a;
    }
    else {
      iVar4 = 0x192fa3b4;
    }
  }
  return iVar4;
}
