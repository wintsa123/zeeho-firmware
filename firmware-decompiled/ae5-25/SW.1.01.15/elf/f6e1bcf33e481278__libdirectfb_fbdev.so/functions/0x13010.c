// 功能：实现 dfb_agp_leave：处理相关业务逻辑；调用 FUN_000126a0、munmap、FUN_00012818、close、direct_free，操作全局量 DAT_0002a32c，根据条件分支处理，返回处理结果。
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
