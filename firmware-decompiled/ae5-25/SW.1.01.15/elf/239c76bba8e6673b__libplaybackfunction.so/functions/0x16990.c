// 功能：实现 prepare：处理相关业务逻辑；调用 playback::PePlayer::prepare、LogPrint、printf、PE_FILE_SetPlaybackMode、openMediaFile，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：prepare
// 地址：0x16990
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::prepare(bool, bool) */

undefined4 playback::PePlayer::prepare(bool param_1,bool param_2)

{
  PePlayer *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  pthread_t pStack_48;
  pthread_attr_t pStack_44;

  this = (PePlayer *)(uint)param_1;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1a6,"+++\n");
  if (**(int **)(this + 0x14) - 1U < 0xfffffffd || **(int **)(this + 0x14) == -2) {
    if (*(int *)(this + 0xc) == 2) {
      printf("[\x1b[31mDBG\x1b[0m]\t   PlayUrl:  %s\n",*(undefined4 *)(this + 0x18));
      PE_FILE_SetPlaybackMode(**(undefined4 **)(this + 0x14),0x1f);
      if (!param_2) {
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1b9,"prepare sync \n"
                );
        openMediaFile(this);
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1bd,"---\n");
        return 0;
      }
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1b1,"prepare async \n")
      ;
      pthread_attr_init(&pStack_44);
      pthread_attr_setdetachstate(&pStack_44,1);
      iVar1 = pthread_create(&pStack_48,&pStack_44,openFileThread,(void *)0x0);
      if (iVar1 != 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","prepare",0x1b7,
                 "create openfilethread falied\n");
      }
      uVar3 = 0;
    }
    else {
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1c3,"STATE_ERROR\n");
      iVar1 = PE_FILE_CloseFile(**(undefined4 **)(this + 0x14));
      if (iVar1 != 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","prepare",0x1c6,
                 "PE_FILE_CloseFile failed\n");
      }
      piVar2 = *(int **)(this + 0x10);
      uVar3 = 0xfffffffe;
      if (piVar2 != (int *)0x0) {
        uVar3 = 0xfffffffe;
        (**(code **)(*piVar2 + 0x1c))(piVar2,0x905);
      }
    }
  }
  else {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1ce,"pehandle is null\n")
    ;
    piVar2 = *(int **)(this + 0x10);
    uVar3 = 0xfffffffc;
    if (piVar2 != (int *)0x0) {
      uVar3 = 0xfffffffc;
      (**(code **)(*piVar2 + 0x1c))(piVar2,0x900);
    }
  }
  *(undefined4 *)(this + 0xc) = 4;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","prepare",0x1d3,"---\n");
  return uVar3;
}
