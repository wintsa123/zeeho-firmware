// 功能：功能未能确认；可见对 printk 的调用。
// 名称：gckOS_DumpParam
// 地址：0xc061393c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06139bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_DumpParam(void)

{
  printk("Galcore options:\n");
  printk("  irqLine           = %d\n",DAT_c0821238);
  printk("  registerMemBase   = 0x%08lX\n",DAT_c082123c);
  printk("  registerMemSize   = 0x%08lX\n",DAT_c0821240);
  if (DAT_c0821244 != -1) {
    printk("  irqLine2D         = %d\n");
    printk("  registerMemBase2D = 0x%08lX\n",_DAT_c0849724);
    printk("  registerMemSize2D = 0x%08lX\n",DAT_c0821248);
  }
  printk("  contiguousSize    = %ld\n",DAT_c082124c);
  printk("  contiguousBase    = 0x%08lX\n",_DAT_c0849728);
  printk("  bankSize          = 0x%08lX\n",_DAT_c084972c);
  printk("  fastClear         = %d\n",DAT_c0821250);
  printk("  compression       = %d\n",DAT_c0821254);
  printk("  signal            = %d\n",DAT_c0821258);
  printk("  powerManagement   = %d\n",_DAT_c0849730);
  printk("  baseAddress       = 0x%08lX\n",_DAT_c0849738);
  printk("  physSize          = 0x%08lX\n",DAT_c082125c);
  printk("  logFileSize       = %d KB \n",_DAT_c084973c);
  printk("  recovery          = %d\n",_DAT_c0849740);
  printk("  stuckDump         = %d\n",_DAT_c0849744);
  printk("  gpuProfiler       = %d\n",_DAT_c0849734);
  return;
}
