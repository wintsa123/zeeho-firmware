// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0027a9fc、av_log，使用字符串 "failed to allocate context scratch buffers. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027dd58
// 地址：0x27dd58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0027dd58(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;

  uVar1 = *(undefined4 *)((int)param_1 + 0x310);
  uVar3 = *(undefined4 *)((int)param_1 + 0x314);
  uVar5 = *(undefined4 *)((int)param_1 + 0x318);
  uVar6 = *(undefined4 *)((int)param_1 + 0x31c);
  uVar26 = *(undefined4 *)((int)param_1 + 0xf90);
  uVar7 = *(undefined4 *)((int)param_1 + 0x77c);
  iVar20 = *(int *)((int)param_1 + 0x778);
  uVar2 = *(undefined4 *)((int)param_1 + 800);
  uVar4 = *(undefined4 *)((int)param_1 + 0x324);
  uVar8 = *(undefined4 *)((int)param_1 + 0x780);
  uVar16 = *(undefined4 *)((int)param_1 + 0x784);
  uVar9 = *(undefined4 *)((int)param_1 + 0xfac);
  uVar17 = *(undefined4 *)((int)param_1 + 0xfa8);
  uVar25 = *(undefined4 *)((int)param_1 + 4000);
  uVar18 = *(undefined4 *)((int)param_1 + 0x17e8);
  iVar19 = *(int *)((int)param_1 + 0x17e4);
  uVar10 = *(undefined4 *)((int)param_1 + 0x328);
  uVar21 = *(undefined4 *)((int)param_1 + 0x754);
  uVar11 = *(undefined4 *)((int)param_1 + 0x32c);
  uVar22 = *(undefined4 *)((int)param_1 + 0x758);
  uVar12 = *(undefined4 *)((int)param_1 + 0xfb0);
  uVar23 = *(undefined4 *)((int)param_1 + 0x75c);
  uVar13 = *(undefined4 *)((int)param_1 + 0x1370);
  uVar24 = *(undefined4 *)((int)param_1 + 0x760);
  uVar14 = *(undefined4 *)((int)param_1 + 0x1374);
  uVar15 = *(undefined4 *)((int)param_1 + 0x1378);
  memcpy(param_1,param_2,0x19b0);
  *(undefined4 *)((int)param_1 + 0xf90) = uVar26;
  *(undefined4 *)((int)param_1 + 4000) = uVar25;
  *(int *)((int)param_1 + 0x778) = iVar20;
  *(undefined4 *)((int)param_1 + 0x77c) = uVar7;
  *(undefined4 *)((int)param_1 + 0x784) = uVar16;
  *(undefined4 *)((int)param_1 + 0x780) = uVar8;
  *(undefined4 *)((int)param_1 + 0xfa8) = uVar17;
  *(undefined4 *)((int)param_1 + 0xfac) = uVar9;
  *(undefined4 *)((int)param_1 + 0x17e8) = uVar18;
  *(int *)((int)param_1 + 0x17e4) = iVar19;
  *(undefined4 *)((int)param_1 + 0x328) = uVar10;
  *(undefined4 *)((int)param_1 + 0x32c) = uVar11;
  *(undefined4 *)((int)param_1 + 0xfb0) = uVar12;
  *(undefined4 *)((int)param_1 + 0x310) = uVar1;
  *(undefined4 *)((int)param_1 + 0x314) = uVar3;
  *(undefined4 *)((int)param_1 + 0x318) = uVar5;
  *(undefined4 *)((int)param_1 + 0x31c) = uVar6;
  *(undefined4 *)((int)param_1 + 800) = uVar2;
  *(undefined4 *)((int)param_1 + 0x324) = uVar4;
  *(undefined4 *)((int)param_1 + 0x1370) = uVar13;
  *(undefined4 *)((int)param_1 + 0x1374) = uVar14;
  *(undefined4 *)((int)param_1 + 0x1378) = uVar15;
  *(undefined4 *)((int)param_1 + 0x754) = uVar21;
  *(undefined4 *)((int)param_1 + 0x758) = uVar22;
  *(undefined4 *)((int)param_1 + 0x75c) = uVar23;
  *(undefined4 *)((int)param_1 + 0x760) = uVar24;
  *(int *)((int)param_1 + 0x17b4) = iVar19;
  *(int *)((int)param_1 + 0x17b8) = iVar19 + 0x80;
  *(int *)((int)param_1 + 0x17bc) = iVar19 + 0x100;
  *(int *)((int)param_1 + 0x17c0) = iVar19 + 0x180;
  *(int *)((int)param_1 + 0x17c4) = iVar19 + 0x200;
  *(int *)((int)param_1 + 0x17c8) = iVar19 + 0x280;
  *(int *)((int)param_1 + 0x17cc) = iVar19 + 0x300;
  *(int *)((int)param_1 + 0x17d0) = iVar19 + 0x380;
  *(int *)((int)param_1 + 0x17d4) = iVar19 + 0x400;
  *(int *)((int)param_1 + 0x17d8) = iVar19 + 0x480;
  *(int *)((int)param_1 + 0x17dc) = iVar19 + 0x500;
  *(int *)((int)param_1 + 0x17e0) = iVar19 + 0x580;
  if (*(int *)(*(int *)((int)param_1 + 0x254) + 0x34) == 0x32524356) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x17c8);
    *(undefined4 *)((int)param_1 + 0x17c8) = *(undefined4 *)((int)param_1 + 0x17c4);
    *(undefined4 *)((int)param_1 + 0x17c4) = uVar1;
  }
  if ((iVar20 == 0) &&
     (iVar19 = FUN_0027a9fc(param_1,*(undefined4 *)((int)param_1 + 0x2e0)), iVar19 < 0)) {
    av_log(*(undefined4 *)((int)param_1 + 0x254),0x10,
           "failed to allocate context scratch buffers.\n");
  }
  else {
    iVar19 = 0;
  }
  return iVar19;
}
