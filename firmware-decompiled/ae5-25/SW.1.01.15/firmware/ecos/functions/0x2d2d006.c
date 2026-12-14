// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d10b6c、FUN_ram_02d1aee0，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d006
// 地址：0x2d2d006
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2d006(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2928) == 0) {
    iVar1 = FUN_ram_02d1b476(0x34);
    *(int *)(unaff_gp + -0x2928) = iVar1;
    if (iVar1 == 0) {
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                       "Init_AudioEngine_Thread",0x42);
      FUN_ram_02e6a5da("malloc audio engine parameter error");
      return;
    }
    FUN_ram_02d10b6c(iVar1,0,0x34);
  }
  else {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"Init_AudioEngine_Thread");
    FUN_ram_02e6a5da("parameter is not null");
  }
  iVar1 = FUN_ram_02d1aee0("Audio Engine Thread",FUN_ram_02d2d8e4,0,5,0x32000,1,
                           *(undefined4 *)(unaff_gp + -0x2928));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                     "Init_AudioEngine_Thread",0x58);
    FUN_ram_02e6a5da("Audio_Engine Task create failed.");
    if (*(int *)(unaff_gp + -0x2928) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(unaff_gp + -0x2928) = 0;
    }
  }
  return;
}
