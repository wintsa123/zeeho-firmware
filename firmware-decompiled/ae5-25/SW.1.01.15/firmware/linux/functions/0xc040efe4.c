// 功能：功能未能确认；可见对 setup_mm_for_reboot、v7_flush_kern_cache_all 的调用。
// 名称：__soft_restart
// 地址：0xc040efe4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __soft_restart(undefined4 param_1)

{
  code *pcVar1;

  setup_mm_for_reboot();
  v7_flush_kern_cache_all();
  (*DAT_c078d010)();
  v7_flush_kern_cache_all();
  pcVar1 = (code *)(DAT_c078d014 + -0x7f000000);
  if (_DAT_c0836208 != 0 || _DAT_c083620c != 0) {
    pcVar1 = pcVar1 + _DAT_c0836208;
  }
  (*pcVar1)(param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc040f01e);
  (*pcVar1)();
}
