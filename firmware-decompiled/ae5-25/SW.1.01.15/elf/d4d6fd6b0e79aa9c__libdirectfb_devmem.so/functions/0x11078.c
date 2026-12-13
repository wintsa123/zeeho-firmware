// 功能：功能未能确认；可见对 dfb_surface_pool_destroy、munmap 的调用。
// 名称：FUN_00011078
// 地址：0x11078
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void FUN_00011078(void)

{
  undefined4 *puVar1;
  size_t __len;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*DAT_00023118;
  dfb_surface_pool_destroy(puVar2[1]);
  puVar1 = DAT_00023118;
  __len = *(size_t *)(dfb_config + 0x60c);
  munmap((void *)DAT_00023118[1],*(size_t *)(dfb_config + 0x604));
  if (__len != 0) {
    munmap((void *)puVar1[2],__len);
  }
  fusion_shfree(*puVar2,puVar2);
  direct_free(DAT_00023118);
  DAT_00023118 = (undefined4 *)0x0;
  return;
}
