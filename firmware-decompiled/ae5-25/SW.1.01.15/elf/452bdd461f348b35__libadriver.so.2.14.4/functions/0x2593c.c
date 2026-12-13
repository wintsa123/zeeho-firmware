// 功能：SpMediaStream：读取 Config。
// 名称：getConfig
// 地址：0x2593c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::getConfig(audio_driver_config*) */

undefined4 __thiscall SpMediaStream::getConfig(SpMediaStream *this,audio_driver_config *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","getConfig",0x11a,
               "NULL != config\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar3 = *(undefined4 *)(this + 0x5c);
  uVar2 = *(undefined4 *)(this + 0x60);
  uVar1 = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return 0;
}
