// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 VectorUnsignedToFloat、VectorSignedToFloat、builtin_strncpy、snprintf、FUN_0007d5ac，使用字符串 "NOPT"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044de0
// 地址：0x44de0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00044de0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  char *__s;
  char *__s_00;
  char local_98 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  char local_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  char local_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  iVar13 = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)(param_1 + 8);
  iVar2 = *param_2;
  iVar11 = *(int *)(iVar12 + 0x2c);
  if (iVar13 < 1) {
    iVar7 = *(int *)(iVar11 + 0x4c);
    iVar15 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar15 = *(int *)(param_1 + 0x14);
    iVar7 = *(int *)(iVar11 + 0x4c);
    pbVar10 = (byte *)(iVar2 + -1 + iVar15);
    iVar14 = param_2[8];
    iVar5 = 0;
    do {
      if (0 < iVar15) {
        pbVar8 = (byte *)(iVar2 + -1);
        do {
          pbVar8 = pbVar8 + 1;
          if ((uint)*pbVar8 <= *(uint *)(iVar11 + 0x48)) {
            iVar7 = iVar7 + 1;
          }
          *(int *)(iVar11 + 0x4c) = iVar7;
        } while (pbVar10 != pbVar8);
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + iVar14;
      pbVar10 = pbVar10 + iVar14;
    } while (iVar5 != iVar13);
  }
  iVar2 = param_2[0x22];
  iVar5 = param_2[0x23];
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  dVar17 = (double)VectorUnsignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  __s = local_98;
  dVar18 = *(double *)(param_1 + 0xa0);
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  local_88 = 0;
  dVar19 = (double)VectorSignedToFloat(iVar15 * iVar13,(byte)(in_fpscr >> 0x16) & 3);
  local_80 = 0;
  dVar17 = dVar17 / dVar19;
  uStack_7c = uStack_84;
  if (iVar5 == -0x80000000 && iVar2 == 0) {
    builtin_strncpy(local_98,"NOPT",4);
    uStack_94 = CONCAT22((short)((uint)uStack_84 >> 0x10),0x53);
  }
  else {
    uStack_94 = uStack_84;
    snprintf(__s,0x20,"%lld",iVar5,iVar2,iVar5);
    iVar2 = param_2[0x22];
    iVar5 = param_2[0x23];
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __s_00 = local_78;
  local_78[0] = '\0';
  local_78[1] = '\0';
  local_78[2] = '\0';
  local_78[3] = '\0';
  local_68 = 0;
  local_60 = 0;
  uStack_5c = uStack_64;
  if (iVar5 == -0x80000000 && iVar2 == 0) {
    builtin_strncpy(local_78,"NOPT",4);
    uStack_74 = CONCAT22((short)((uint)uStack_64 >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_74 = uStack_64;
    FUN_0007d5ac(iVar2,iVar5);
    snprintf(__s_00,0x20,"%.6g");
  }
  uVar3 = av_get_picture_type_char(param_2[0x16]);
  dVar19 = dVar17;
  av_log(iVar12,0x30,"frame:%lld picture_black_ratio:%f pts:%s t:%s type:%c\n");
  uVar1 = in_fpscr & 0xfffffff | (uint)(*(double *)(iVar11 + 0x38) == dVar17) << 0x1e;
  uVar16 = uVar1 | (uint)(dVar17 <= *(double *)(iVar11 + 0x38)) << 0x1d;
  if ((bool)((byte)(uVar16 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    if (*(int *)(iVar11 + 0x30) != 0) {
      iVar2 = param_2[0x22];
      iVar13 = param_2[0x23];
      uVar4 = *(undefined4 *)(iVar12 + 0x10);
      *(undefined4 *)(iVar11 + 0x30) = 0;
      uVar6 = *(undefined4 *)(iVar12 + 0x2c);
      *(int *)(iVar11 + 0x20) = iVar2;
      *(int *)(iVar11 + 0x24) = iVar13;
      FUN_00044bf8(uVar4,uVar6,iVar2,iVar13,dVar18,dVar19,__s,__s_00,uVar3);
      uVar3 = avpriv_frame_get_metadatap(param_2);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58[0] = '\0';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_48 = 0;
      local_40 = 0;
      uStack_3c = uStack_44;
      if (*(int *)(iVar11 + 0x24) == -0x80000000 && *(int *)(iVar11 + 0x20) == 0) {
        builtin_strncpy(local_58,"NOPT",4);
        uStack_54._2_2_ = (undefined2)((uint)uStack_44 >> 0x10);
        uStack_54 = CONCAT22(uStack_54._2_2_,0x53);
      }
      else {
        dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                             (byte)(uVar16 >> 0x16) & 3);
        dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                             (byte)(uVar16 >> 0x16) & 3);
        uStack_54 = uStack_44;
        dVar18 = (double)FUN_0007d5ac();
        dVar18 = (dVar19 / dVar17) * dVar18;
        snprintf(local_58,0x20,"%.6g");
      }
      av_dict_set(uVar3,"lavfi.black_end",local_58,0,dVar18);
    }
  }
  else if (*(int *)(iVar11 + 0x30) == 0) {
    iVar2 = param_2[0x22];
    iVar12 = param_2[0x23];
    *(undefined4 *)(iVar11 + 0x30) = 1;
    *(int *)(iVar11 + 0x18) = iVar2;
    *(int *)(iVar11 + 0x1c) = iVar12;
    uVar3 = avpriv_frame_get_metadatap(param_2);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_48 = 0;
    local_40 = 0;
    uStack_3c = uStack_44;
    if (*(int *)(iVar11 + 0x1c) == -0x80000000 && *(int *)(iVar11 + 0x18) == 0) {
      builtin_strncpy(local_58,"NOPT",4);
      uStack_54._2_2_ = (undefined2)((uint)uStack_44 >> 0x10);
      uStack_54 = CONCAT22(uStack_54._2_2_,0x53);
    }
    else {
      dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                           (byte)(uVar16 >> 0x16) & 3);
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                           (byte)(uVar16 >> 0x16) & 3);
      uStack_54 = uStack_44;
      dVar18 = (double)FUN_0007d5ac();
      dVar18 = (dVar19 / dVar17) * dVar18;
      snprintf(local_58,0x20,"%.6g");
    }
    av_dict_set(uVar3,"lavfi.black_start",local_58,0,dVar18);
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar12 = param_2[0x22];
  iVar13 = param_2[0x23];
  *(undefined4 *)(iVar11 + 0x4c) = 0;
  puVar9 = *(undefined4 **)(iVar2 + 0x20);
  *(int *)(iVar11 + 0x28) = iVar12;
  *(int *)(iVar11 + 0x2c) = iVar13;
  FUN_000399b0(*puVar9,param_2);
  return;
}
