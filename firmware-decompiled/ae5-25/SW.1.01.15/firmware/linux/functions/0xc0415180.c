// 功能：功能未能确认；可见对 coprocessor_movefromRt、printk 的调用。
// 名称：cpu_v7_ca15_ibe
// 地址：0xc0415180
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_ca15_ibe(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  iVar1 = coprocessor_movefromRt(0xf,0,1,in_cr1,in_cr0);
  if (-1 < iVar1 << 0x1f) {
    if (DAT_c08054f4 == '\0') {
      printk(&DAT_c074a39c,0,
             "Spectre v2: firmware did not set auxiliary control register IBE bit, system vulnerable\n"
            );
    }
    DAT_c08054f4 = 1;
    return;
  }
  if (DAT_c08054f0 == 0) {
    cpu_v7_spectre_init_part_0();
    return;
  }
  return;
}
