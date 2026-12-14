// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d454cc、FUN_ram_02d4685e、FUN_ram_02d31168、FUN_ram_02d45f1a、FUN_ram_02d447d4，使用字符串 "assertion failed: psEncC->indices.NLSFInterpC…"，并访问全局量 LAB_ram_02d451a2，根据条件分支处理。
// 名称：FUN_ram_02d450b0
// 地址：0x2d450b0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d450b0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint unaff_s2;
  undefined1 *unaff_s3;
  int unaff_s6;
  int unaff_s7;
  int unaff_s8;
  uint in_pc;
  undefined8 uVar7;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [64];

  if (unaff_s8 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  *(undefined1 *)(param_1 + 0x129f) = 4;
  iVar6 = *(int *)(param_1 + 0x11ec) + *(int *)(param_1 + 0x1220);
  local_118 = param_4;
  local_114 = param_2;
  FUN_ram_02d454cc(&local_100,&local_f8,auStack_b0,param_3,param_4,iVar6);
  uVar3 = CONCAT44(local_100,local_f8);
  if (((*(int *)(param_1 + 0x1218) != 0) &&
      (uVar3 = CONCAT44(local_100,local_f8), *(int *)(param_1 + 0x1238) == 0)) &&
     (uVar3 = CONCAT44(local_100,local_f8), *(int *)(param_1 + 0x11e4) == 4)) {
    FUN_ram_02d454cc(&local_fc,&iStack_f4,auStack_70,param_3 + iVar6 * 4,local_118,iVar6);
    uVar4 = iStack_f4 - local_f8;
    if ((int)uVar4 < 0) {
      local_f8 = iStack_f4;
      local_100 = (local_100 >> (-uVar4 & 0x1f)) - local_fc;
    }
    else if ((int)uVar4 < 0x20) {
      local_100 = local_100 - (local_fc >> (uVar4 & 0x1f));
    }
    FUN_ram_02d4685e(local_114,auStack_70,*(undefined4 *)(param_1 + 0x1220));
    uVar3 = CONCAT44(local_100,local_f8);
    unaff_s6 = iVar6 * 2;
    unaff_s3 = auStack_f0 + (-0x28 - (iVar6 * 4 + 8U & 0xfffffff8));
    unaff_s2 = 3;
    unaff_s7 = param_1 + 0x1194;
    goto LAB_ram_02d451a2;
  }
LAB_ram_02d45276:
  local_100 = (int)((ulonglong)uVar3 >> 0x20);
  local_f8 = (int)uVar3;
  if (*(char *)(param_1 + 0x129f) == '\x04') {
    FUN_ram_02d4685e(local_114,auStack_b0,*(undefined4 *)(param_1 + 0x1220));
    uVar3 = CONCAT44(local_100,local_f8);
  }
  local_100 = (int)((ulonglong)uVar3 >> 0x20);
  local_f8 = (int)uVar3;
  if ((*(char *)(param_1 + 0x129f) == '\x04') ||
     (((*(int *)(param_1 + 0x1218) != 0 && (*(int *)(param_1 + 0x1238) == 0)) &&
      (*(int *)(param_1 + 0x11e4) == 4)))) {
    return;
  }
  uVar7 = FUN_ram_02d31168("assertion failed: psEncC->indices.NLSFInterpCoef_Q2 == 4 || ( psEncC->useInterpolatedNLSFs && !psEncC->first_frame_after_reset && psEncC->nb_subfr == MAX_NB_SUBFR )"
                           ,"silk/fixed/find_LPC_FIX.c",0x95);
  do {
    *(char *)(param_1 + 0x129f) = (char)unaff_s2;
    uVar3 = uVar7;
LAB_ram_02d4526e:
    do {
      unaff_s2 = unaff_s2 - 1;
      if (unaff_s2 == 0xffffffff) goto LAB_ram_02d45276;
LAB_ram_02d451a2:
      local_100 = (int)((ulonglong)uVar3 >> 0x20);
      local_f8 = (int)uVar3;
      FUN_ram_02d45f1a(auStack_d0,unaff_s7,local_114,unaff_s2,*(undefined4 *)(param_1 + 0x1220));
      FUN_ram_02d447d4(auStack_f0,auStack_d0,*(undefined4 *)(param_1 + 0x1220),
                       *(undefined4 *)(param_1 + 0x13e4));
      FUN_ram_02d44512(unaff_s3,param_3,auStack_f0,unaff_s6,*(undefined4 *)(param_1 + 0x1220),
                       *(undefined4 *)(param_1 + 0x13e4));
      FUN_ram_02d44ef4(&local_110,&local_108,unaff_s3 + *(int *)(param_1 + 0x1220) * 2,
                       iVar6 - *(int *)(param_1 + 0x1220));
      FUN_ram_02d44ef4(&local_10c,&local_104,unaff_s3 + (iVar6 + *(int *)(param_1 + 0x1220)) * 2,
                       iVar6 - *(int *)(param_1 + 0x1220));
      uVar3 = CONCAT44(local_100,local_f8);
      uVar4 = local_108 - local_104;
      if ((int)uVar4 < 0) {
        local_110 = local_110 >> (-uVar4 & 0x1f);
        iVar2 = local_104;
      }
      else {
        local_10c = local_10c >> (uVar4 & 0x1f);
        iVar2 = local_108;
      }
      uVar4 = -iVar2 - local_f8;
      iVar5 = local_10c + local_110;
      uVar7 = CONCAT44(iVar5,-iVar2);
      if ((int)uVar4 < 0) {
        if (0x1f < (int)-uVar4) goto LAB_ram_02d4526e;
        bVar1 = iVar5 < local_100 >> (-uVar4 & 0x1f);
      }
      else {
        bVar1 = iVar5 >> (uVar4 & 0x1f) < local_100;
      }
      uVar3 = CONCAT44(local_100,local_f8);
    } while (!bVar1);
  } while( true );
}
