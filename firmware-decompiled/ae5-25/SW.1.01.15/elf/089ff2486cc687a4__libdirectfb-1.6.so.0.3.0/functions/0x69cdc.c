// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_font_manager_lock、dfb_font_decode_character、dfb_font_get_glyph_data、VectorSignedToFloat、dfb_font_manager_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069cdc
// 地址：0x69cdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00069cdc(int *param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  int local_28;
  undefined4 local_24 [2];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = 0x192fa3ac;
  }
  else if ((param_4 == (undefined4 *)0x0 && param_5 == (undefined4 *)0x0) && param_3 == (int *)0x0)
  {
    iVar2 = 0x192fa3b1;
  }
  else {
    iVar3 = *(int *)(iVar2 + 4);
    dfb_font_manager_lock(*(undefined4 *)(iVar3 + 4));
    iVar2 = dfb_font_decode_character(iVar3,*(undefined4 *)(iVar2 + 0x14),param_2,local_24);
    if (iVar2 == 0) {
      iVar1 = dfb_font_get_glyph_data(iVar3,local_24[0],0,&local_28);
      if (iVar1 == 0) {
        if (param_3 != (int *)0x0) {
          fVar4 = *(float *)(iVar3 + 0x460);
          fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(local_28 + 0x2c),
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar5 = *(float *)(iVar3 + 0x464);
          fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x454),
                                             (byte)(in_fpscr >> 0x16) & 3);
          uVar7 = *(undefined4 *)(local_28 + 0x28);
          iVar1 = *(int *)(local_28 + 0x24);
          param_3[2] = *(int *)(local_28 + 0x20);
          param_3[3] = iVar1;
          fVar8 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          param_3[1] = (int)(fVar9 + fVar6 * fVar5);
          *param_3 = (int)(fVar8 + fVar6 * fVar4);
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)(local_28 + 0x30);
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(local_28 + 0x34);
        }
      }
      else {
        if (param_3 != (int *)0x0) {
          param_3[2] = 0;
          param_3[3] = 0;
          *param_3 = 0;
          param_3[1] = 0;
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 0;
        }
      }
    }
    dfb_font_manager_unlock(*(undefined4 *)(iVar3 + 4));
  }
  return iVar2;
}
