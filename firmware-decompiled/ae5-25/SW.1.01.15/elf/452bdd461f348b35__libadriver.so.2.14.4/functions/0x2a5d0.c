// 功能：功能未能确认；可见对 plf_mem_phys2virt、audioPrint 的调用。
// 名称：regs0_init
// 地址：0x2a5d0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* regs0_init() */

undefined4 regs0_init(void)

{
  undefined4 uVar1;

  aregs0 = plf_mem_phys2virt((uchar *)0x9c000000,0x8000);
  if (aregs0 == 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_regs0.cpp","regs0_init",0x2b,
               "%s: register mmap failed \n","regs0_init");
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
