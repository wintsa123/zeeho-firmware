// 功能：功能未能确认；可见对 AUDIF_Get_Bsbuf_Base、AUDIF_Get_Bsbuf_Size 的调用。
// 名称：init
// 地址：0x18b2c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::init(audio_driver_config*) */

undefined4 SpAdc::init(audio_driver_config *param_1)

{
  undefined4 uVar1;

  uVar1 = AUDIF_Get_Bsbuf_Base(*(uint *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = AUDIF_Get_Bsbuf_Size(*(uint *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}
