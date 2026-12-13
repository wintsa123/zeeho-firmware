// 功能：功能未能确认；可见对 munmap、close 的调用。
// 名称：dfb_agp_leave
// 地址：0x13010
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_agp_leave(void)

{
  int iVar1;

  if (DAT_0002a32c == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar1 = *(int *)(*dfb_fbdev + 0x25c);
  FUN_000126a0();
  munmap((void *)DAT_0002a32c[1],*(int *)(iVar1 + 0x18) << 0x14);
  FUN_00012818();
  close(*DAT_0002a32c);
  direct_free(DAT_0002a32c);
  DAT_0002a32c = (int *)0x0;
  dfb_fbdev[5] = 0;
  return 0;
}
