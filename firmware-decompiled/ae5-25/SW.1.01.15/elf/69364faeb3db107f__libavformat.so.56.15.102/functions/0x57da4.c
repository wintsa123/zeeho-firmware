// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avio_feof、avio_rb32、avio_rl32、avio_skip，使用字符串 "Atoms too deeply nested "，并访问全局量 LAB_00057fee，根据条件分支处理。
// 名称：FUN_00057da4
// 地址：0x57da4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00057da4(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar7;
  code *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint local_78;
  int iStack_74;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  int local_8;
  undefined4 uStack_4;

  piVar6 = &local_8;
  local_8 = param_3;
  uStack_4 = param_4;
  if (10 < *(int *)(param_1 + 0xa8)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Atoms too deeply nested\n");
    return -0x41444e49;
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  if (param_6 < 0) {
    param_5 = 0xffffffff;
    param_6 = 0x7fffffff;
  }
  else if (param_6 < (int)(uint)(param_5 < 8)) {
    lVar11 = 0;
    goto LAB_00057fee;
  }
  lVar11 = 0;
  do {
    uVar10 = avio_feof(param_2);
    piVar6 = (int *)((ulonglong)uVar10 >> 0x20);
    iVar7 = (int)uVar10;
    if (iVar7 != 0) break;
    local_40 = iVar7;
    local_38._0_4_ = param_5;
    local_38._4_4_ = param_6;
    local_38._0_4_ = avio_rb32(param_2);
    local_38._4_4_ = iVar7;
    local_40 = avio_rl32(param_2);
    if (local_40 != 0x65657266) {
LAB_00057e8c:
      if ((param_3 != 0x746f6f72 && param_3 != 0x766f6f6d) &&
         (local_40 == 0x7461646d || local_40 == 0x6b617274)) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Broken file, trak/mdat not at top-level\n");
        avio_skip(param_2,extraout_r1_03,0xfffffff8,0xffffffff);
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
        return 0;
      }
LAB_00057ea4:
      lVar1 = lVar11 + 8;
      iStack_74 = (int)((ulonglong)lVar1 >> 0x20);
      lVar2 = lVar1;
      if (local_38._4_4_ != 0 || (uint)local_38 != 1) {
LAB_00057eba:
        iStack_74 = (int)((ulonglong)lVar2 >> 0x20);
        local_78 = (uint)lVar2;
        if (local_38 != 0) goto LAB_00058054;
        local_38 = CONCAT44((param_6 - iStack_74) - (uint)(param_5 < local_78),param_5 - local_78);
        goto LAB_00057ece;
      }
      iVar7 = (int)((ulonglong)(lVar11 + 0xf) >> 0x20);
      bVar9 = (uint)(lVar11 + 0xf) < param_5;
      if ((int)((iVar7 - param_6) - (uint)bVar9) < 0 !=
          (SBORROW4(iVar7,param_6) != SBORROW4(iVar7 - param_6,(uint)bVar9))) {
        lVar2 = lVar11 + 0x10;
        local_38 = avio_rb64(param_2);
        local_38 = local_38 + -8;
        goto LAB_00057eba;
      }
      local_38 = -7;
LAB_000580c0:
      piVar6 = (int *)((ulonglong)lVar1 >> 0x20);
      lVar11 = CONCAT44(iStack_74,(int)lVar1);
      break;
    }
    if (local_38._4_4_ < (int)(uint)((uint)local_38 < 8)) goto LAB_00057ea4;
    if (*(int *)(param_1 + 0x94) != 0) {
      avio_read(param_2,auStack_48,8);
      avio_seek(param_2,1,0xfffffff8,0xffffffff,1);
      if (local_44 == 0x766f6d63 || local_44 == 0x6468766d) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Detected moov in a free atom.\n");
        local_40 = 0x766f6f6d;
      }
      goto LAB_00057e8c;
    }
    lVar2 = lVar11 + 8;
LAB_00058054:
    local_38 = local_38 + -8;
LAB_00057ece:
    iStack_74 = (int)((ulonglong)lVar2 >> 0x20);
    local_78 = (uint)lVar2;
    iVar7 = (int)((ulonglong)local_38 >> 0x20);
    lVar1 = CONCAT44(iVar7,local_78);
    if (local_38 < 0) goto LAB_000580c0;
    uVar3 = param_5 - local_78;
    iVar4 = (param_6 - iStack_74) - (uint)(param_5 < local_78);
    bVar9 = (uint)local_38 < uVar3;
    lVar11 = CONCAT44(iVar4,uVar3);
    if ((int)(iVar7 + (-(uint)bVar9 - iVar4)) < 0 !=
        (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar9))) {
      lVar11 = local_38;
    }
    uVar5 = (undefined4)((ulonglong)lVar11 >> 0x20);
    iVar7 = 0;
    iVar4 = 0x524c4341;
    do {
      local_38 = lVar11;
      if (local_40 == iVar4) {
        pcVar8 = (code *)(&DAT_000e09a4)[iVar7 * 2];
        if (pcVar8 != (code *)0x0) goto LAB_00057f26;
        break;
      }
      iVar7 = iVar7 + 1;
      iVar4 = *(int *)(&DAT_000e09a0 + iVar7 * 8);
    } while (iVar4 != 0);
    if (param_3 == 0x74736c69 || param_3 == 0x61746475) {
      pcVar8 = (code *)&UNK_0005d279;
LAB_00057f26:
      lVar11 = avio_seek(param_2,1,0,0,1);
      uVar10 = (*pcVar8)(param_1,param_2,local_40,uStack_3c,local_38);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
        return (int)uVar10;
      }
      lVar1 = local_38;
      if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
        if ((*(int *)(param_2 + 0x58) != 0) &&
           (-1 < *(int *)(*(int *)(param_1 + 4) + 0x43c) << 0x1e)) {
          lVar13 = lVar11 + local_38;
          lVar12 = avio_size(param_2);
          uVar5 = (undefined4)((ulonglong)lVar12 >> 0x20);
          lVar1 = local_38;
          if (lVar13 != lVar12) goto LAB_00057f9c;
          if ((*(int *)(param_2 + 0x58) != 0) &&
             (-1 < *(int *)(*(int *)(param_1 + 4) + 0x43c) << 0x1e)) goto LAB_0005815e;
        }
        *(longlong *)(param_1 + 0x80) = lVar11 + local_38;
LAB_0005815e:
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
        return 0;
      }
LAB_00057f9c:
      local_38 = lVar1;
      lVar13 = avio_seek(param_2,uVar5,0,0,1);
      piVar6 = (int *)((ulonglong)lVar13 >> 0x20);
      lVar11 = lVar11 + (lVar1 - lVar13);
      iVar7 = (int)lVar11;
      iVar4 = (int)((ulonglong)lVar11 >> 0x20);
      if (iVar4 < (int)(uint)(iVar7 == 0)) {
        if (lVar11 != 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,"overread end of atom \'%.4s\' by %lld bytes\n",
                 &local_40,-iVar7,-iVar4 - (uint)(iVar7 != 0));
          avio_seek(param_2,extraout_r1_01,iVar7,iVar4,1);
          piVar6 = extraout_r1_02;
        }
      }
      else {
        avio_skip(param_2,piVar6,iVar7,iVar4);
        piVar6 = extraout_r1_00;
      }
    }
    else {
      avio_skip(param_2,uVar5,(int)lVar11,uVar5);
      piVar6 = extraout_r1;
    }
    lVar11 = local_38 + lVar2;
    iVar7 = (int)((ulonglong)(lVar11 + 7) >> 0x20);
    bVar9 = (uint)(lVar11 + 7) < param_5;
  } while ((int)((iVar7 - param_6) - (uint)bVar9) < 0 !=
           (SBORROW4(iVar7,param_6) != SBORROW4(iVar7 - param_6,(uint)bVar9)));
LAB_00057fee:
  iVar7 = (int)((ulonglong)lVar11 >> 0x20);
  uVar3 = (uint)lVar11;
  if ((int)(iVar7 + (-(uint)(uVar3 < param_5) - param_6)) < 0 !=
      (SBORROW4(iVar7,param_6) != SBORROW4(iVar7 - param_6,(uint)(uVar3 < param_5))) &&
      (int)(-(uint)(0x7fffe < param_5) - param_6) < 0 ==
      (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffe < param_5)))) {
    avio_skip(param_2,piVar6,param_5 - uVar3,(param_6 - iVar7) - (uint)(param_5 < uVar3));
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
  return 0;
}
