// 功能：析构 PePlayer 对象。
// 名称：~PePlayer
// 地址：0x1580c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::~PePlayer() */

PePlayer * __thiscall playback::PePlayer::~PePlayer(PePlayer *this)

{
  int *__ptr;
  int iVar1;
  ShareMemory *this_00;

  *(undefined ***)this = &PTR_setUrl_00029e40;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","~PePlayer",0xb8,"+++\n");
  if (*(int *)(this + 0xc) == 0) {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","~PePlayer",0xba,
             "NULL PePlayer exit\n");
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","~PePlayer",0xbb,"---\n");
    return this;
  }
  __ptr = *(int **)(this + 0x14);
  iVar1 = *__ptr;
  if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
    iVar1 = PE_Stop(iVar1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","~PePlayer",0xc3,
               "stop PE failed\n");
    }
    iVar1 = PE_FILE_CloseFile(**(undefined4 **)(this + 0x14));
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","~PePlayer",199,
               "PE_FILE_CloseFile failed\n");
    }
    iVar1 = PE_Close(**(undefined4 **)(this + 0x14));
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","~PePlayer",0xcb,
               "PE_Close failed\n");
    }
    __ptr = *(int **)(this + 0x14);
  }
  free(__ptr);
  mStatic = 0;
  hwmem_free(*(lambo86_mem_addr **)(this + 0x60));
  this_00 = *(ShareMemory **)(this + 0x10e4);
  if (this_00 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
  }
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","~PePlayer",0xd4,"---\n");
  return this;
}
