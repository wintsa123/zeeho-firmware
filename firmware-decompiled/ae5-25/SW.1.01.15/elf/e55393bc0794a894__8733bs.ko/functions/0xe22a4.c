// 功能：功能未能确认；可见对 phydm_la_buffer_release 的调用。
// 名称：adc_smp_de_init
// 地址：0xe22a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void adc_smp_de_init(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x33ef0a0) != 0) {
    *(undefined4 *)(param_1 + 0x6354) = 0;
    phydm_la_buffer_release();
  }
  return;
}
