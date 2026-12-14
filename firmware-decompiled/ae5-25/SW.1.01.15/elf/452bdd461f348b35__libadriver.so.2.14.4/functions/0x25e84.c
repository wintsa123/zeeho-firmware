// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpRiscFifo::init、audioPrint、AudioGetSysTimeMs、AUDIF_SoundEffectCmd、exit，使用字符串 "<1>[%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x25e84
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::init(audio_driver_config*) */

undefined4 SpRiscFifo::init(audio_driver_config *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar2 = gAudioSeviceDriverVersionString;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","init",0x35,
             "Audio Service Driver Version:%s\n",gAudioSeviceDriverVersionString);
  uVar1 = AudioGetSysTimeMs();
  AUDIF_SoundEffectCmd(9,(void *)0x0,param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpRiscFifo.cpp","init",0x3d,
               "0 < outFifoFreeSize\n",uVar2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = AUDIF_GetRiscSoundShareBufferUnCache();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = AUDIF_GetRiscSoundShareBufferPhys();
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = AUDIF_GetRiscSoundShareBufferSize();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar3 = AudioGetSysTimeMs();
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","init",0x45,
             "init time = %dms\n",(uint)uVar3 - uVar1,
             ((int)((ulonglong)uVar3 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar3 < uVar1))
  ;
  return 0;
}
