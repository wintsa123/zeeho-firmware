// 功能：SpRiscSound：读取 Config。
// 名称：getConfig
// 地址：0x26328
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::getConfig(audio_driver_config*) */

undefined4 __thiscall SpRiscSound::getConfig(SpRiscSound *this,audio_driver_config *param_1)

{
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpRiscSound.cpp","getConfig",0x72,
               "NULL != config\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 8) = 0xf;
  *(undefined4 *)param_1 = 48000;
  *(undefined4 *)(param_1 + 0xc) = 48000;
  *(undefined4 *)(param_1 + 0x14) = 0xd;
  return 0;
}
