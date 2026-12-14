// 功能：Cortex-A15 IBE 检查：若 ACTLR 的 IBE 位未置则打印易受 Spectre v2 影响的警告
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
