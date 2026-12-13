// 功能：构造 PePlayer 对象。
// 名称：PePlayer
// 地址：0x16df4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::PePlayer(playback::SPPlayer::CallBack*) */

PePlayer * __thiscall playback::PePlayer::PePlayer(PePlayer *this,CallBack *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  *(undefined ***)this = &PTR_setUrl_00029e40;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0x5a,"+++\n");
  *(undefined4 *)(this + 0x48) = 1;
  iVar1 = IPC_ServerIsReady(0);
  if (iVar1 != 0) {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0x5f,
             "use new IPC Init method\n");
    IPC_INIT_ALL();
    while (iVar1 = IPC_ServerIsReady(0), iVar1 != 0) {
      usleep(10000);
    }
    MCF_IPCInit();
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 100;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x3ff00000;
  memset(this + 100,0,0x1080);
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x52] = (PePlayer)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(CallBack **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10e4) = 0;
  *(undefined2 *)(this + 0x50) = 0x100;
  if (mStatic == (PePlayer *)0x0) {
    mStatic = this;
    puVar2 = malloc(4);
    *(undefined4 **)(this + 0x14) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xffffffff;
      iVar1 = PE_Open(1,puVar2);
      if (iVar1 != 0) {
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0x9f,"open fail \n");
        return this;
      }
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0xa2,"open success\n");
      uVar3 = **(undefined4 **)(this + 0x14);
      mStatic = this;
      *(undefined4 *)(this + 0xc) = 1;
      PE_SetNavQueueCallBackFunction(uVar3,NavQueueCbk);
      PE_SetProgQueueCallBackFunction(**(undefined4 **)(this + 0x14),ProgressQueueCbk);
      PE_SetSubtitleCallBackFunction(**(undefined4 **)(this + 0x14),SubtitleCbk);
      iVar1 = hwmem_init();
      if (iVar1 != 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","PePlayer",0xad,
                 "hwmem_init error\n");
      }
      getResumeSaveInfo(this);
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0xb3,"---\n");
      return this;
    }
  }
  else {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","PePlayer",0x8f,
             "another PePlayer conflict!\n");
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","PePlayer",0x90,"---\n");
  }
  return this;
}
