// 功能：实现 plf_cache_invalidate：处理相关业务逻辑；调用 audioPrint、ioctl、failed，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00043438，根据条件分支处理。
// 名称：plf_cache_invalidate
// 地址：0x2746c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_cache_invalidate(void*, unsigned int) */

void plf_cache_invalidate(void *param_1,uint param_2)

{
  int iVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_00043438 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_cache_invalidate",
               0xd8,"invalid gCachefd\n");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = ioctl(DAT_00043438,0x40084304,&local_18);
  if (iVar1 == 0) {
    return;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_cache_invalidate",0xe1
             ,"plf_cache_invalidate failed(%d)\n",iVar1);
  return;
}
