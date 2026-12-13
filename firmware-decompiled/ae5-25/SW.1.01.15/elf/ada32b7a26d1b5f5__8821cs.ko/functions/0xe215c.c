// 功能：功能未能确认；可见对 phydm_la_buffer_release 的调用。
// 名称：adc_smp_de_init
// 地址：0xe215c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void adc_smp_de_init(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x33ef0a0) != 0) {
    *(undefined4 *)(param_1 + 0x40dc) = 0;
    phydm_la_buffer_release();
  }
  return;
}
