// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、dfb_layer_id、fusion_ref_stat、printf、dfb_layer_context_get_primary_region，使用字符串 "Fusion error %d! "，并访问全局量 DAT_000240e4，根据条件分支处理。
// 名称：FUN_00011744
// 地址：0x11744
// 组件：dfbdump
// 反编译器：Ghidra 12.2

undefined4 FUN_00011744(void)

{
  int iVar1;
  char *pcVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int *extraout_r2;
  int iVar4;
  uint unaff_lr;
  undefined8 uVar5;
  ulonglong uVar6;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c [10];

  uVar6 = (ulonglong)unaff_lr;
  __gnu_mcount_nc();
  local_44 = 0;
  local_40 = 0;
  if ((*(int *)(extraout_r1 + 0x1c) == 1) &&
     (iVar4 = *(int *)(extraout_r1 + 0xac), iVar1 = dfb_layer_id(extraout_r2), iVar4 == iVar1)) {
    iVar1 = fusion_ref_stat(extraout_r1 + 0x20,&local_48);
    if (iVar1 != 0) {
      printf("Fusion error %d!\n",iVar1);
      return 0;
    }
    uVar3 = 0;
    if ((DAT_000240e4 != 0) &&
       ((DAT_000240e4 < 0 || (DAT_000240e4 == *(int *)(extraout_r1 + 0x20))))) {
      uVar5 = dfb_layer_context_get_primary_region(extraout_r1,0,&local_44,DAT_000240e4,uVar6);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        uVar5 = dfb_layer_region_get_surface(local_44,&local_40);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          if (*(int *)(local_40 + 0x1c8) != 0) {
            snprintf((char *)local_3c,0x20,"dfb_layer_context_0x%08x",*(uint *)(extraout_r1 + 0x20))
            ;
            dfb_surface_dump_buffer(local_40,0,&DAT_00012a29,local_3c);
          }
          fusion_ref_down(local_40 + 0x20,0);
          uVar3 = extraout_r1_00;
        }
      }
    }
    printf("N/A              : ",uVar3);
    printf("%3d   ",local_48);
    printf("%4d x %4d  ",*(int *)(extraout_r1 + 0xd4),*(int *)(extraout_r1 + 0xd8));
    for (iVar1 = 0; (&DAT_00013230)[iVar1 * 2] != 0; iVar1 = iVar1 + 1) {
      if (*(int *)(extraout_r1 + 0xdc) == (&DAT_00013230)[iVar1 * 2]) {
        printf("%-8s ",(char *)(&DAT_00013234)[iVar1 * 2]);
        goto LAB_0001181a;
      }
    }
    printf("unknown  ");
LAB_0001181a:
    uVar5 = *(undefined8 *)(extraout_r1 + 0x178);
    printf("%.1f, %.1f -> %.1f, %.1f   ",(double)*(float *)(extraout_r1 + 0x174),
           (double)(float)uVar5,
           (double)(*(float *)(extraout_r1 + 0x174) + (float)((ulonglong)uVar5 >> 0x20)),
           (double)(*(float *)(extraout_r1 + 0x178) + *(float *)(extraout_r1 + 0x180)));
    printf("%2d     ",*(int *)(extraout_r1 + 0x100));
    if (*(char *)(extraout_r1 + 0xcc) == '\0') {
      pcVar2 = "       ";
    }
    else {
      pcVar2 = "(*)    ";
    }
    printf(pcVar2);
    if (*(int *)(*extraout_r2 + 0xb0) == extraout_r1) {
      pcVar2 = "SHARED   ";
    }
    else {
      pcVar2 = "PRIVATE  ";
    }
    printf(pcVar2);
    if (*(int *)(extraout_r1 + 0xf4) != 0) {
      printf("ROTATED %d ",*(int *)(extraout_r1 + 0xf4));
    }
    iVar1 = dfb_layer_get_level(extraout_r2,local_3c);
    if (iVar1 == 0) {
      printf("%3d",local_3c[0]);
    }
    else {
      printf("N/A");
    }
    putchar(10);
  }
  return 1;
}
