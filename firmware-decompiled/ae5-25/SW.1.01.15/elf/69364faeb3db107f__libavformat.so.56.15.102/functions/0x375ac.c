// 功能：实现 av_dump_format：转换、编码或序列化数据；调用 av_mallocz、av_log、FUN_000adb1c、av_rescale、av_dict_count，使用字符串 "from"，并访问全局量 DAT_000b2468，根据条件分支处理。
// 名称：av_dump_format
// 地址：0x375ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_dump_format(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int extraout_r2;
  uint extraout_r2_00;
  int extraout_r3;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar17;
  char *pcVar18;
  uint local_3c;
  undefined *local_34;

  iVar5 = 0;
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (iVar5 = av_mallocz(), *(int *)(param_1 + 0x18) != 0 && iVar5 == 0)) {
    return;
  }
  if (param_4 == 0) {
    pcVar18 = "from";
    dVar15 = (double)CONCAT44(**(undefined4 **)(param_1 + 4),param_2);
    av_log(0,0x20,"%s #%d, %s, %s \'%s\':\n","Input",param_2,**(undefined4 **)(param_1 + 4),
           &DAT_000b2468,param_3);
    iVar9 = *(int *)(param_1 + 0x474);
    if (iVar9 != 0) goto LAB_00037804;
LAB_00037820:
    av_log(0,0x20,"  Duration: ");
    uVar10 = *(uint *)(param_1 + 0x428);
    if (*(int *)(param_1 + 0x42c) == -0x80000000 && uVar10 == 0) {
      av_log(0,0x20,&DAT_000b2380);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x42c) + (uint)(0xffffec77 < uVar10);
      iVar2 = FUN_000adb1c(uVar10 + 5000,iVar9,1000000,0);
      FUN_000adb1c(uVar10 + 5000,iVar9,1000000,0);
      iVar9 = (iVar2 / 0x3c) % 0x3c;
      pcVar18 = (char *)(extraout_r2 / 10000);
      dVar15 = (double)CONCAT44(iVar2 % 0x3c,iVar9);
      av_log(0,0x20,"%02d:%02d:%02d.%02d",(iVar2 / 0x3c) / 0x3c,iVar9,iVar2 % 0x3c,pcVar18);
    }
    piVar13 = (int *)(param_1 + 0x420);
    iVar9 = *(int *)(param_1 + 0x424);
    if (iVar9 != -0x80000000 || *piVar13 != 0) {
      av_log(0,0x20,", start: ");
      uVar1 = *(undefined8 *)piVar13;
      FUN_000adb1c(*piVar13,*(undefined4 *)(param_1 + 0x424),1000000,0);
      uVar17 = 0;
      iVar9 = (extraout_r2_00 ^ (int)extraout_r2_00 >> 0x1f) - ((int)extraout_r2_00 >> 0x1f);
      uVar3 = av_rescale(iVar9,iVar9 >> 0x1f,1000000,0,1000000,0);
      uVar4 = FUN_000adb1c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
      dVar15 = (double)CONCAT44(uVar17,uVar3);
      av_log(0,0x20,"%d.%06d",uVar4,uVar3);
      iVar9 = extraout_r3;
    }
    av_log(0,0x20,", bitrate: ",iVar9,dVar15,pcVar18);
    if (*(int *)(param_1 + 0x430) == 0) {
      av_log(0,0x20,&DAT_000b2380);
    }
    else {
      av_log(0,0x20,"%d kb/s",*(int *)(param_1 + 0x430) / 1000,dVar15,pcVar18);
    }
    av_log(0,0x20,&DAT_000b5100);
  }
  else {
    pcVar18 = "to";
    dVar15 = (double)CONCAT44(**(undefined4 **)(param_1 + 8),param_2);
    av_log(0,0x20,"%s #%d, %s, %s \'%s\':\n","Output",param_2,**(undefined4 **)(param_1 + 8),"to",
           param_3);
    iVar9 = *(int *)(param_1 + 0x474);
    if (iVar9 != 0) {
LAB_00037804:
      iVar2 = av_dict_count(iVar9);
      if ((iVar2 != 1) || (iVar2 = av_dict_get(iVar9,"language",0), iVar2 == 0)) {
        FUN_00036258(iVar9,&DAT_000b23a0);
      }
      if (param_4 == 0) goto LAB_00037820;
    }
  }
  if (*(int *)(param_1 + 0x46c) != 0) {
    uVar10 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x470) + uVar10 * 4);
        av_log(0,0x20,"    Chapter #%d:%d: ",param_2,uVar10,(int)((ulonglong)dVar15 >> 0x20),pcVar18
               ,param_3);
        VectorSignedToFloat(*(undefined4 *)(iVar9 + 4),(byte)(in_fpscr >> 0x16) & 3);
        VectorSignedToFloat(*(undefined4 *)(iVar9 + 8),(byte)(in_fpscr >> 0x16) & 3);
        FUN_000ad8a4(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14));
        av_log(0,0x20,"start %f, ");
        dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 4),(byte)(in_fpscr >> 0x16) & 3
                                            );
        dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 8),(byte)(in_fpscr >> 0x16) & 3
                                            );
        dVar15 = (double)FUN_000ad8a4(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c));
        dVar15 = (dVar16 / dVar14) * dVar15;
        av_log(0,0x20,"end %f\n");
        iVar9 = *(int *)(iVar9 + 0x20);
        if (iVar9 != 0) break;
LAB_00037624:
        uVar10 = uVar10 + 1;
        if (*(uint *)(param_1 + 0x46c) <= uVar10) goto LAB_000376e2;
      }
      iVar2 = av_dict_count(iVar9);
      if ((iVar2 != 1) || (iVar2 = av_dict_get(iVar9,"language",0), iVar2 == 0)) {
        FUN_00036258(iVar9,"    ");
        goto LAB_00037624;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x46c));
  }
LAB_000376e2:
  if (*(int *)(param_1 + 0x450) != 0) {
    iVar9 = *(int *)(param_1 + 0x454);
    uVar10 = 0;
    local_3c = 0;
    local_34 = &DAT_000b1968;
    do {
      uVar3 = (undefined4)((ulonglong)dVar15 >> 0x20);
      iVar2 = uVar10 * 4;
      iVar9 = av_dict_get(*(undefined4 *)(*(int *)(iVar9 + uVar10 * 4) + 0x14),"name",0);
      if (iVar9 == 0) {
        puVar6 = local_34;
      }
      else {
        puVar6 = *(undefined **)(iVar9 + 4);
      }
      dVar15 = (double)CONCAT44(uVar3,puVar6);
      av_log(0,0x20,"  Program %d %s\n",**(undefined4 **)(*(int *)(param_1 + 0x454) + uVar10 * 4),
             puVar6);
      iVar9 = *(int *)(param_1 + 0x454);
      iVar7 = *(int *)(iVar9 + iVar2);
      iVar11 = *(int *)(iVar7 + 0x14);
      if (iVar11 != 0) {
        iVar9 = av_dict_count(iVar11);
        if ((iVar9 != 1) || (iVar9 = av_dict_get(iVar11,"language",0), iVar9 == 0)) {
          FUN_00036258(iVar11,"    ");
        }
        iVar9 = *(int *)(param_1 + 0x454);
        iVar7 = *(int *)(iVar9 + iVar2);
      }
      uVar8 = 0;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar12 = 0;
        do {
          FUN_0003636c(param_1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + uVar12 * 4),param_2,param_4);
          iVar9 = *(int *)(param_1 + 0x454);
          iVar7 = uVar12 * 4;
          uVar12 = uVar12 + 1;
          *(undefined1 *)(iVar5 + *(int *)(*(int *)(*(int *)(iVar9 + iVar2) + 0xc) + iVar7)) = 1;
          iVar7 = *(int *)(iVar9 + iVar2);
          uVar8 = *(uint *)(iVar7 + 0x10);
        } while (uVar12 < uVar8);
      }
      uVar10 = uVar10 + 1;
      local_3c = local_3c + uVar8;
    } while (uVar10 < *(uint *)(param_1 + 0x450));
    uVar10 = *(uint *)(param_1 + 0x18);
    if (uVar10 <= local_3c) goto LAB_000377b6;
    av_log(0,0x20,"  No Program\n",iVar9,dVar15);
  }
  uVar10 = *(uint *)(param_1 + 0x18);
LAB_000377b6:
  pcVar18 = (char *)(iVar5 + -1);
  uVar8 = 0;
  if (uVar10 != 0) {
    do {
      while (pcVar18 = pcVar18 + 1, *pcVar18 == '\0') {
        FUN_0003636c(param_1,uVar8,param_2,param_4);
        uVar10 = *(uint *)(param_1 + 0x18);
        uVar8 = uVar8 + 1;
        if (uVar10 <= uVar8) goto <EXTERNAL>_av_free;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar10);
  }
<EXTERNAL>_av_free:
  av_free(iVar5);
  return;
}
