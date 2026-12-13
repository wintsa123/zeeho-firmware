// 功能：功能未能确认；可见对 __printk_nmi_flush 的调用。
// 名称：printk_nmi_flush_on_panic
// 地址：0xc043e564
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_nmi_flush_on_panic
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;

  __printk_nmi_flush(&DAT_c080a618,param_2,param_3,
                     *(undefined4 *)(((uint)&param_5 & 0xffffe01f) + 4));
  return;
}
