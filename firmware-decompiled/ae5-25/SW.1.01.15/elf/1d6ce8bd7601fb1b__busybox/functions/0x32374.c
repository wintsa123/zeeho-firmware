// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000316d0、FUN_00080c30、FUN_0008a950、FUN_0001dac8、FUN_0001d098，使用字符串 "%7llu"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00032374
// 地址：0x32374
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00032374(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined1 auStack_90 [16];
  uint local_80;

  uVar14 = param_1[6];
  uVar18 = FUN_000316d0(uVar14);
  uVar1 = DAT_000d9a98;
  iVar8 = (int)uVar18;
  uVar17 = DAT_000d9a98 & 0x20;
  if ((uVar17 == 0) || ((uVar14 & 0xf000) != 0xa000)) {
    uVar18 = uVar18 & 0xffffffff00000000;
  }
  else {
    uVar18 = FUN_00080c30(param_1[1]);
  }
  uVar14 = (uint)(uVar18 >> 0x20);
  iVar16 = (int)uVar18;
  lVar19 = (ulonglong)uVar14 << 0x20;
  if ((uVar1 & 8) != 0) {
    lVar19 = FUN_0008a950("%7llu ",uVar14,param_1[0xc],param_1[0xd]);
  }
  iVar15 = (int)lVar19;
  if ((uVar1 & 0x100) != 0) {
    iVar2 = FUN_0008a950("%6llu ",(int)((ulonglong)lVar19 >> 0x20),
                         (uint)param_1[0xe] >> 1 | param_1[0xf] << 0x1f,(int)param_1[0xf] >> 1);
    iVar15 = iVar15 + iVar2;
  }
  if (uVar17 != 0) {
    uVar3 = FUN_0001dac8(param_1[6]);
    iVar2 = FUN_0008a950("%-10s ",uVar3);
    iVar4 = FUN_0008a950("%4lu ",param_1[0x10]);
    if ((uVar1 & 0x80) == 0) {
      if ((uVar1 & 0x40) == 0) {
        uVar12 = FUN_0001d098(param_1[0x11]);
        uVar3 = FUN_0001d084(param_1[0x12]);
        puVar9 = &DAT_000a9edb;
        goto LAB_00032580;
      }
      uVar3 = FUN_0001d084(param_1[0x12]);
      pcVar5 = "%-8.8s ";
LAB_00032412:
      iVar6 = FUN_0008a950(pcVar5,uVar3);
    }
    else {
      uVar3 = param_1[0x12];
      if ((uVar1 & 0x40) != 0) {
        pcVar5 = "%-8u ";
        goto LAB_00032412;
      }
      uVar12 = param_1[0x11];
      puVar9 = &DAT_000a9ed0;
LAB_00032580:
      iVar6 = FUN_0008a950(puVar9,uVar12,uVar3);
    }
    if ((param_1[6] & 0xb000) == 0x2000) {
      iVar7 = FUN_0008a950("%4u, %3u ",param_1[0x13],param_1[0x14]);
    }
    else {
      uVar3 = param_1[9];
      if ((uVar1 & 0x2000000) == 0) {
        iVar7 = FUN_0008a950("%9llu ",uVar3,param_1[8],uVar3);
      }
      else {
        uVar3 = FUN_0001eee0(param_1[8],uVar3,1,0);
        iVar7 = FUN_0008a950(&DAT_000a9ef4,uVar3);
      }
    }
    iVar7 = iVar15 + iVar4 + iVar2 + iVar6 + iVar7;
    if ((uVar1 & 0x4000000) == 0) {
      iVar15 = FUN_0009e7f4(param_1 + 10);
      if ((DAT_000d9234 - param_1[10]) + 899U < 0xf09d43) {
        FUN_0008a950("%.12s ",iVar15 + 4);
      }
      else {
        puVar10 = (undefined1 *)FUN_0008b864(iVar15 + 0x14,10);
        *puVar10 = 0x20;
        FUN_0008a950("%.7s%6s",iVar15 + 4,iVar15 + 0x14);
      }
      iVar15 = iVar7 + 0xd;
    }
    else {
      uVar3 = FUN_0008cd78();
      FUN_0009e9d0(auStack_90,0x1d,"%Y-%m-%d %H:%M:%S %z",uVar3);
      iVar15 = FUN_0008a950(&DAT_000a61a4,auStack_90);
      iVar15 = iVar7 + iVar15;
    }
  }
  if (DAT_000d9228 != 0) {
    uVar14 = param_1[4];
    if ((uVar14 == 0) && (iVar2 = FUN_0009c2be(param_1[1],auStack_90), iVar2 == 0)) {
      uVar14 = local_80;
    }
    if (((uVar14 & 0xf000) == 0x8000) && ((uVar14 & 0x49) != 0)) {
      uVar11 = 1;
LAB_0003249a:
      if ((uVar14 & 0x49) == 0) goto LAB_000324a2;
      uVar13 = 0x20;
    }
    else {
      uVar11 = (&DAT_000aa929)[(uVar14 & 0xffff) >> 0xc];
      if ((uVar14 & 0xf000) == 0x8000) goto LAB_0003249a;
LAB_000324a2:
      uVar13 = (&DAT_000aa93a)[(uVar14 & 0xffff) >> 0xc];
    }
    FUN_0008a950(&DAT_000a9f24,uVar11,uVar13);
  }
  iVar2 = FUN_00032314(*param_1);
  if (DAT_000d9228 != 0) {
    FUN_0008a950(&LAB_000b91e4_1);
  }
  iVar15 = iVar15 + iVar2;
  if (iVar16 == 0) goto LAB_00032560;
  FUN_0008a950(&DAT_000a9f2d);
  if ((uVar1 & 0x3000) != 0 || DAT_000d9228 != 0) {
    uVar14 = param_1[5];
    if ((uVar14 == 0) && (iVar8 = FUN_0009c2f6(param_1[1],auStack_90), iVar8 == 0)) {
      uVar14 = local_80;
    }
    iVar8 = FUN_000316d0(uVar14);
    if (DAT_000d9228 != 0) {
      if (((uVar14 & 0xf000) == 0x8000) && ((uVar14 & 0x49) != 0)) {
        uVar11 = 1;
LAB_0003252c:
        if ((uVar14 & 0x49) == 0) goto LAB_00032532;
        uVar13 = 0x20;
      }
      else {
        uVar11 = (&DAT_000aa929)[(uVar14 & 0xffff) >> 0xc];
        if ((uVar14 & 0xf000) == 0x8000) goto LAB_0003252c;
LAB_00032532:
        uVar13 = (&DAT_000aa93a)[(uVar14 & 0xffff) >> 0xc];
      }
      FUN_0008a950(&DAT_000a9f24,uVar11,uVar13);
    }
  }
  iVar2 = FUN_00032314(iVar16);
  iVar15 = iVar15 + 4 + iVar2;
  FUN_0008603c(iVar16);
  if (DAT_000d9228 != 0) {
    FUN_0008a950(&LAB_000b91e4_1);
  }
LAB_00032560:
  if (((uVar1 & 0x3000) != 0) && (iVar8 != 0)) {
    iVar15 = iVar15 + 1;
    FUN_0008f50c(iVar8);
  }
  return iVar15;
}
