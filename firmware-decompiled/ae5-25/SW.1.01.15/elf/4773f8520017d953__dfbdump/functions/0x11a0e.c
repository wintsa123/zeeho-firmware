// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、fusion_ref_stat、printf、snprintf、dfb_surface_dump_buffer，使用字符串 "Fusion error %d! "，并访问全局量 DAT_000240e8，根据条件分支处理。
// 名称：FUN_00011a0e
// 地址：0x11a0e
// 组件：dfbdump
// 反编译器：Ghidra 12.2

undefined4 FUN_00011a0e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uchar uVar5;
  int *extraout_r2;
  int *piVar6;
  int local_40;
  char acStack_3c [36];

  __gnu_mcount_nc();
  if (*(int *)(extraout_r1 + 0x1c) == 1) {
    iVar1 = fusion_ref_stat(extraout_r1 + 0x20,&local_40);
    if (iVar1 != 0) {
      printf("Fusion error %d!\n",iVar1);
      return 0;
    }
    uVar4 = 0;
    if ((DAT_000240e8 != 0) &&
       (((DAT_000240e8 < 0 || (DAT_000240e8 == *(int *)(extraout_r1 + 0x20))) &&
        (*(int *)(extraout_r1 + 0x1c8) != 0)))) {
      snprintf(acStack_3c,0x20,"dfb_surface_0x%08x",*(uint *)(extraout_r1 + 0x20));
      dfb_surface_dump_buffer(extraout_r1,0,&DAT_00012a29,acStack_3c);
      uVar4 = extraout_r1_00;
    }
    printf("N/A              : ",uVar4);
    printf("%3d   ",local_40);
    printf("%4d x %4d   ",*(int *)(extraout_r1 + 0xd0),*(int *)(extraout_r1 + 0xd4));
    for (piVar6 = &DAT_00013230; *piVar6 != 0; piVar6 = piVar6 + 2) {
      if (*(int *)(extraout_r1 + 0xd8) == *piVar6) {
        printf("%8s ",piVar6[1]);
      }
    }
    printf("%5d  ",*(int *)(extraout_r1 + 0x14));
    iVar1 = FUN_00011964(extraout_r1,1);
    iVar2 = FUN_00011964(extraout_r1,0);
    *extraout_r2 = *extraout_r2 + iVar1;
    extraout_r2[1] = extraout_r2[1] + iVar2;
    if ((iVar1 != 0) && (iVar1 < 0x400)) {
      iVar1 = 0x400;
    }
    if ((iVar2 != 0) && (iVar2 < 0x400)) {
      iVar2 = 0x400;
    }
    iVar3 = FUN_000119be(extraout_r1);
    if (iVar3 == 0) {
      uVar5 = ' ';
    }
    else {
      uVar5 = '*';
    }
    printf("%5dk%c  ",iVar1 >> 10,uVar5);
    iVar1 = FUN_000119be(extraout_r1);
    if (iVar1 == 0) {
      uVar5 = ' ';
    }
    else {
      uVar5 = '*';
    }
    printf("%5dk%c  ",iVar2 >> 10,uVar5);
    if (*(int *)(extraout_r1 + 0xe0) << 0x1e < 0) {
      printf("system only  ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x1d < 0) {
      printf("video only   ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x19 < 0) {
      printf("interlaced   ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x1b < 0) {
      printf("double       ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x16 < 0) {
      printf("triple       ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x13 < 0) {
      printf("premultiplied");
    }
    putchar(10);
  }
  return 1;
}
