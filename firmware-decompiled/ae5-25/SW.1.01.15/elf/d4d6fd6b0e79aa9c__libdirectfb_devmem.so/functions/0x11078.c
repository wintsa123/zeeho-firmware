// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surface_pool_destroy、munmap、fusion_shfree、direct_free，操作全局量 DAT_00023118，根据条件分支处理。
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
