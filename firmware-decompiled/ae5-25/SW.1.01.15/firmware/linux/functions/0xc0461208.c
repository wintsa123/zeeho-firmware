// 功能：功能未能确认；可见对 printk_deferred、printk 的调用。
// 名称：printk_nmi_flush_line
// 地址：0xc0461208
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_nmi_flush_line
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;

  if (*(int *)(((uint)&param_5 & 0xffffe01f) + 4) << 0xb < 0) {
    printk_deferred();
    return;
  }
  printk(&DAT_c074f224,param_2,param_1);
  return;
}
