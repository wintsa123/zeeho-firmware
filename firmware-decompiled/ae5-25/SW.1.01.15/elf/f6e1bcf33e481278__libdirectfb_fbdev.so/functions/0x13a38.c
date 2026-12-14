// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、dfb_screens_at、dfb_screen_wait_vsync、FUN_00017728、FUN_00013878，使用字符串 "primaryFlipRegion pollvsync_after = %d flags …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013a38
// 地址：0x13a38
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00013a38(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;

  iVar3 = *dfb_fbdev;
  dfb_bg_sync._0_4_ = in_stack_00000004;
  if (*(int *)(dfb_config + 0x6dc) == 3) {
    printf("primaryFlipRegion pollvsync_after = %d flags = 0x%x\n",
           (uint)*(byte *)(dfb_config + 0x18),in_stack_00000004);
  }
  if ((((in_stack_00000004 & 5) == 5) && (*(char *)(dfb_config + 0x18) == '\0')) &&
     ((in_stack_00000004 & 0x40000) == 0)) {
    dfb_screens_at();
    dfb_screen_wait_vsync();
  }
  iVar1 = FUN_00017728(*(undefined4 *)(in_stack_00000008 + 0x1c),
                       *(undefined4 *)(in_stack_00000008 + 0x20));
  iVar2 = *(int *)(iVar3 + 0x28c);
  iVar3 = FUN_00013878(*(undefined4 *)(iVar3 + 0x288),iVar1 + iVar2,(in_stack_00000004 & 5) == 4,
                       iVar2,in_r3);
  if (iVar3 == 0) {
    if ((((int)(in_stack_00000004 << 0x1f) < 0) &&
        ((*(char *)(dfb_config + 0x18) != '\0' || (-1 < (int)(in_stack_00000004 << 0x1d))))) &&
       ((in_stack_00000004 & 0x40000) == 0)) {
      dfb_screens_at();
      dfb_screen_wait_vsync();
    }
    dfb_surface_flip(in_stack_00000000,0);
    dfb_surface_notify_display2
              (in_stack_00000000,*(undefined4 *)(*(int *)(in_stack_00000008 + 0x10) + 0x1ec));
  }
  return iVar3;
}
