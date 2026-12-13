// 功能：功能未能确认；可见对 audioPrint、exit 的调用。
// 名称：getConfig
// 地址：0x26c24
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::getConfig(audio_driver_config*) */

void __thiscall SpSnd::getConfig(SpSnd *this,audio_driver_config *param_1)

{
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","getConfig",0x7e,
               "NULL != config\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0xd;
  *(undefined4 *)param_1 = 48000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xc;
  return;
}
