// 功能：SwapPlayer：设置 Url。
// 名称：setUrl
// 地址：0x156c4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::setUrl(char*) */

undefined4 __thiscall playback::SwapPlayer::setUrl(SwapPlayer *this,char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  PePlayer *this_00;
  void *__s;
  size_t __n;
  size_t sVar5;
  char *__s2;
  undefined **ppuVar6;
  char *pcVar7;

  iVar1 = isLocalFile(this,param_1);
  if (iVar1 == 0) {
    sVar5 = 7;
    __s2 = "http://";
    iVar1 = 0;
    ppuVar6 = &PTR_s_https____00026c04;
    while (iVar2 = strncmp(param_1,__s2,sVar5), iVar2 != 0) {
      __s2 = *ppuVar6;
      iVar1 = iVar1 + 1;
      if (__s2 == (char *)0x0) goto LAB_00015738;
      sVar5 = strlen(__s2);
      ppuVar6 = ppuVar6 + 1;
    }
    pcVar7 = __s2;
    LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","setUrl",0x75,
             "the url have prefix: %s,  is streaming\n",__s2);
    if (3 < iVar1) {
      sVar5 = strlen(param_1);
      __s = malloc(sVar5 + 2);
      if (__s == (void *)0x0) {
        uVar4 = 0xffffffff;
        LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","setUrl",0x7b,"ERROR\n",
                 pcVar7);
      }
      else {
        memset(__s,0,sVar5 + 2);
        sVar5 = strlen(__s2);
        memcpy(__s,__s2,sVar5);
        sVar5 = strlen(__s2);
        *(undefined1 *)((int)__s + sVar5) = 0x2f;
        sVar5 = strlen(__s2);
        __n = strlen(param_1 + sVar5);
        memcpy((void *)(sVar5 + 1 + (int)__s),param_1 + sVar5,__n);
        LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","setUrl",0x84,
                 "the new url: %s\n",__s);
        uVar4 = (**(code **)**(undefined4 **)(this + 4))(*(undefined4 **)(this + 4),__s);
        free(__s);
      }
      return uVar4;
    }
LAB_00015738:
    puVar3 = *(undefined4 **)(this + 4);
  }
  else {
    puVar3 = *(undefined4 **)(this + 8);
    if (puVar3 == (undefined4 *)0x0) {
      this_00 = operator_new(0x10e8);
      playback::PePlayer::PePlayer(this_00,*(CallBack **)(this + 0xc));
      *(PePlayer **)(this + 8) = this_00;
      iVar1 = playback::PePlayer::state();
      if (iVar1 == 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","setUrl",0x65,
                 "create the mPeplayer failed\n");
        if (*(int **)(this + 8) != (int *)0x0) {
          (**(code **)(**(int **)(this + 8) + 0x5c))();
        }
        *(undefined4 *)(this + 8) = 0;
        return 0xfffffffc;
      }
      LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","setUrl",0x6a,
               "create the mPeplayer success\n");
      puVar3 = *(undefined4 **)(this + 8);
    }
    *(undefined4 **)(this + 4) = puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00015754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)*puVar3)(puVar3,param_1);
  return uVar4;
}
