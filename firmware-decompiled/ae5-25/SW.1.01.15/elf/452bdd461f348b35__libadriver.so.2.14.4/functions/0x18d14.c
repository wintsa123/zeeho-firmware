// 功能：功能未能确认；可见对 audioPrint、exit 的调用。
// 名称：getConfig
// 地址：0x18d14
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::getConfig(audio_driver_config*) */

void __thiscall SpAdc::getConfig(SpAdc *this,audio_driver_config *param_1)

{
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdc.cpp","getConfig",0x55,
               "NULL != config\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xc;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0xd;
  *(undefined4 *)(param_1 + 0xc) = 48000;
  return;
}
