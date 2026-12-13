// 功能：功能未能确认；可见对 audioPrint、ioctl 的调用。
// 名称：plf_cache_clean
// 地址：0x273d0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_cache_clean(void*, unsigned int) */

void plf_cache_clean(void *param_1,uint param_2)

{
  int iVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_00043438 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_cache_clean",0xc3,
               "invalid gCachefd\n");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = ioctl(DAT_00043438,0x40084303,&local_18);
  if (iVar1 == 0) {
    return;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_cache_clean",0xcc,
             "plf_cache_clean failed(%d)\n",iVar1);
  return;
}
