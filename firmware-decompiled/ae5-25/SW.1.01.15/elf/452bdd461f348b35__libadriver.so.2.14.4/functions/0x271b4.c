// 功能：功能未能确认；可见对 open、audioPrint 的调用。
// 名称：plf_mem_init
// 地址：0x271b4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* plf_mem_init() */

undefined4 plf_mem_init(void)

{
  DAT_00043430 = open("/dev/chunkmem",2);
  if (DAT_00043430 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_init",0x70,
               "open %s failed\n","/dev/chunkmem");
  }
  else {
    DAT_00043434 = open("/dev/sp_ipc",2);
    if (DAT_00043434 < 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_init",0x78,
                 "open %s failed\n","/dev/sp_ipc");
    }
    else {
      DAT_00043438 = open("/dev/cache",2);
      if (-1 < DAT_00043438) {
        return 0;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_init",0x82,
                 "open %s failed\n","/dev/cache");
      DAT_00043438 = 0xffffffff;
      close(DAT_00043434);
    }
    DAT_00043434 = 0xffffffff;
    close(DAT_00043430);
  }
  DAT_00043430 = 0xffffffff;
  return 0xffffffff;
}
