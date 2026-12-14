// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、FUN_00025368、av_opt_find、av_opt_next、strcmp，使用字符串 "%d%*1[:/]%d%c"，并访问全局量 LAB_00026940，根据条件分支处理。
// 名称：FUN_00026890
// 地址：0x26890
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_00026890(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int local_46c;
  undefined8 local_468;
  int local_458;
  int local_454;
  undefined1 uStack_441;
  int local_440;
  undefined4 local_43c;
  undefined8 local_438;
  char local_430 [255];
  undefined1 local_331;
  undefined8 local_330 [96];

  iVar2 = __isoc99_sscanf(param_4,"%d%*1[:/]%d%c",&local_440,&local_43c,&uStack_441);
  if (iVar2 == 2) {
    iVar2 = FUN_00025368(0,param_1,param_3,param_5,local_43c,local_440,local_440 >> 0x1f);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  do {
    pcVar13 = param_4;
    if (*(int *)(param_3 + 0xc) == 0) {
      cVar1 = *param_4;
      bVar9 = cVar1 - 0x2b;
      if ((bVar9 & 0xfd) == 0) {
        pcVar13 = param_4 + 1;
        cVar8 = *pcVar13;
        bVar9 = cVar8 - 0x2b;
      }
      else {
        cVar8 = cVar1;
        cVar1 = '\0';
      }
      pcVar12 = (char *)((int)&local_438 + 7);
      iVar2 = 0;
      pcVar3 = pcVar13;
      while (cVar8 != '\0' && (bVar9 & 0xfd) != 0) {
        iVar2 = iVar2 + 1;
        pcVar12 = pcVar12 + 1;
        *pcVar12 = cVar8;
        if (iVar2 == 0xff) {
          param_4 = local_430;
          local_331 = 0;
          goto LAB_00026940;
        }
        pcVar3 = pcVar3 + 1;
        cVar8 = *pcVar3;
        bVar9 = cVar8 - 0x2b;
      }
      if (iVar2 == 0) {
        param_4 = pcVar13;
      }
      else {
        param_4 = local_430;
      }
      local_430[iVar2] = '\0';
    }
    else {
      iVar2 = 0;
      cVar1 = '\0';
    }
LAB_00026940:
    iVar4 = av_opt_find(param_2,param_4,*(undefined4 *)(param_3 + 0x2c),0,0);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 0x80)) {
      if (*(int *)(param_3 + 0x2c) == 0) {
        iVar14 = 2;
        iVar4 = 1;
        local_46c = 5;
        local_458 = 3;
        local_454 = 4;
        iVar11 = 0;
      }
      else {
        puVar15 = (undefined4 *)0x0;
        iVar4 = 0;
LAB_00026a8e:
        iVar11 = iVar4;
        puVar15 = (undefined4 *)av_opt_next(param_2,puVar15);
        iVar4 = iVar11;
        if (puVar15 != (undefined4 *)0x0) {
          while ((puVar15[3] == 0x80 && ((char *)puVar15[0xb] != (char *)0x0))) {
            pcVar12 = *(char **)(param_3 + 0x2c);
            iVar11 = iVar4 + 1;
            iVar14 = strcmp((char *)puVar15[0xb],pcVar12);
            if (iVar14 != 0) break;
            if (0x39 < iVar4) {
              av_log(param_1,0x10,"const_values array too small for %s\n",pcVar12);
              return -0x45574150;
            }
            uVar5 = puVar15[4];
            uVar7 = puVar15[5];
            *(undefined4 *)((int)local_330 + iVar4 * 4) = *puVar15;
            uVar17 = FUN_0003e99c(uVar5,uVar7);
            *(int *)(local_330 + iVar4 + 0x20) = (int)uVar17;
            *(int *)((int)local_330 + (iVar4 * 2 + 0x41) * 4) = (int)((ulonglong)uVar17 >> 0x20);
            puVar15 = (undefined4 *)av_opt_next(param_2,puVar15);
            iVar4 = iVar11;
            if (puVar15 == (undefined4 *)0x0) goto LAB_00026af0;
          }
          goto LAB_00026a8e;
        }
LAB_00026af0:
        local_458 = iVar11 + 3;
        iVar4 = iVar11 + 1;
        iVar14 = iVar11 + 2;
        local_454 = iVar11 + 4;
        local_46c = iVar11 + 5;
      }
      uVar10 = *(uint *)(param_3 + 0xc);
      bVar16 = 0x7f < uVar10;
      if (uVar10 != 0x80) {
        bVar16 = 1 < uVar10;
      }
      *(char **)((int)local_330 + iVar11 * 4) = "default";
      if (bVar16 && (uVar10 != 0x80 && uVar10 != 2)) {
        local_468 = *(undefined8 *)(param_3 + 0x10);
      }
      else {
        local_468 = FUN_0003e99c(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14));
      }
      *(undefined **)((int)local_330 + iVar4 * 4) = &DAT_00043108;
      uVar17 = *(undefined8 *)(param_3 + 0x20);
      local_330[iVar11 + 0x20] = local_468;
      *(undefined **)((int)local_330 + iVar14 * 4) = &DAT_0004310c;
      *(undefined **)((int)local_330 + local_458 * 4) = &DAT_00043c14;
      local_330[iVar4 + 0x20] = uVar17;
      *(undefined **)((int)local_330 + local_454 * 4) = &DAT_0004400c;
      local_330[iVar14 + 0x20] = *(undefined8 *)(param_3 + 0x18);
      *(undefined4 *)((int)local_330 + local_46c * 4) = 0;
      local_330[local_458 + 0x20] = 0;
      local_330[local_454 + 0x20] = 0xbff0000000000000;
      local_330[local_46c + 0x20] = 0;
      iVar4 = av_expr_parse_and_eval(&local_438,param_4,local_330);
      uVar17 = local_438;
      if (iVar4 < 0) {
        av_log(param_1,0x10,"Unable to parse option value \"%s\"\n",pcVar13);
        return iVar4;
      }
    }
    else {
      uVar17 = FUN_0003e99c(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
    }
    local_438._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    local_438._0_4_ = (undefined4)uVar17;
    if (*(int *)(param_3 + 0xc) == 0) {
      uVar10 = *param_5;
      if (cVar1 == '+') {
        uVar18 = FUN_0003eaa4((undefined4)local_438,local_438._4_4_);
        local_438 = uVar17;
        uVar17 = FUN_0003e99c((uint)uVar18 | uVar10,(int)((ulonglong)uVar18 >> 0x20));
      }
      else if (cVar1 == '-') {
        uVar6 = FUN_0003eaa4((undefined4)local_438,local_438._4_4_);
        local_438 = uVar17;
        uVar17 = FUN_0003e99c(uVar10 & ~uVar6,0);
      }
    }
    local_438._0_4_ = (undefined4)uVar17;
    iVar4 = FUN_00025368((undefined4)local_438,param_1,param_3,param_5,1,1,0);
    local_438 = uVar17;
    if (iVar4 < 0) {
      return iVar4;
    }
    param_4 = pcVar13 + iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    if (*param_4 == '\0') {
      return 0;
    }
  } while( true );
}
