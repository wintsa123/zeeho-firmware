// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb_font_manager_lock、dfb_font_decode_text、dfb_font_manager_unlock、dfb_font_get_glyph_data，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006a2a4
// 地址：0x6a2a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0006a2a4(int *param_1,char *param_2,size_t param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  int aiStack_60 [2];
  undefined1 auStack_58 [4];
  int local_54;
  int *local_50;
  undefined1 *local_4c;
  int *local_48;
  code *local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar7 = *param_1;
  if (iVar7 == 0) {
    iVar7 = 0x192fa3ac;
  }
  else {
    if (param_4 == (int *)0x0 || param_2 == (char *)0x0) {
      return 0x192fa3b1;
    }
    local_40 = param_4;
    if ((int)param_3 < 0) {
      param_3 = strlen(param_2);
    }
    iVar5 = 0;
    if (param_3 != 0) {
      iVar9 = *(int *)(iVar7 + 4);
      iVar5 = -(param_3 * 4 + 7 & 0xfffffff8);
      local_4c = (undefined1 *)aiStack_60;
      dfb_font_manager_lock(*(undefined4 *)(iVar9 + 4));
      uVar4 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined1 **)((int)aiStack_60 + iVar5) = auStack_58 + iVar5;
      *(int **)((int)aiStack_60 + iVar5 + 4) = &local_38;
      local_3c = dfb_font_decode_text(iVar9,uVar4,param_2,param_3);
      if (local_3c != 0) {
        dfb_font_manager_unlock(*(undefined4 *)(iVar9 + 4));
        return local_3c;
      }
      if (local_38 < 1) {
        dfb_font_manager_unlock(*(undefined4 *)(iVar9 + 4));
        iVar5 = 0;
      }
      else {
        piVar8 = (int *)((int)aiStack_60 + iVar5 + 4);
        local_48 = &local_34;
        local_54 = local_3c;
        local_50 = &iStack_30;
        iVar7 = 0;
        iVar10 = 0;
        iVar3 = 0;
        do {
          piVar8 = piVar8 + 1;
          iVar6 = *piVar8;
          iVar7 = iVar7 + 1;
          iVar2 = dfb_font_get_glyph_data(iVar9,iVar6,0,local_2c);
          piVar1 = local_48;
          if (iVar2 == 0) {
            iVar10 = iVar10 + *(int *)(local_2c[0] + 0x34);
            local_3c = local_3c + *(int *)(local_2c[0] + 0x30);
            if ((iVar3 != 0) &&
               (local_44 = *(code **)(iVar9 + 0x480), *(code **)(iVar9 + 0x480) != (code *)0x0)) {
              *(int **)((int)aiStack_60 + iVar5) = local_50;
              iVar3 = (*local_44)(iVar9,iVar3,iVar6,piVar1);
              if (iVar3 == 0) {
                iVar10 = iVar10 + iStack_30 * 0x100;
                local_3c = local_3c + local_34 * 0x100;
              }
            }
          }
          iVar2 = local_54;
          iVar3 = iVar6;
        } while (iVar7 < local_38);
        dfb_font_manager_unlock(*(undefined4 *)(iVar9 + 4));
        iVar5 = local_3c >> 8;
        if (iVar10 != 0) {
          if (local_3c == 0) {
            *local_40 = iVar10 >> 8;
            return iVar2;
          }
          dVar11 = (double)VectorSignedToFloat(local_3c * iVar5 + iVar10 * (iVar10 >> 8),
                                               (byte)(in_fpscr >> 0x16) & 3);
          *local_40 = (int)(longlong)(SQRT(dVar11) * 0.00390625);
          return iVar2;
        }
      }
    }
    *local_40 = iVar5;
    iVar7 = 0;
  }
  return iVar7;
}
