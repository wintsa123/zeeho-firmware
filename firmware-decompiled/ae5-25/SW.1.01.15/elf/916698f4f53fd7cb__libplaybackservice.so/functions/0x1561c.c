// 功能：SwapPlayer：判断是否为 LocalFile。
// 名称：isLocalFile
// 地址：0x1561c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::isLocalFile(char*) */

undefined4 __thiscall playback::SwapPlayer::isLocalFile(SwapPlayer *this,char *param_1)

{
  int iVar1;
  size_t __n;
  char *__s2;
  undefined **ppuVar2;

  __n = 7;
  __s2 = "http://";
  ppuVar2 = &PTR_s_https____00026c04;
  while( true ) {
    iVar1 = strncmp(param_1,__s2,__n);
    if (iVar1 == 0) {
      LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","isLocalFile",0x47,
               "the url have prefix: %s,  is streaming\n",__s2);
      return 0;
    }
    __s2 = *ppuVar2;
    if (__s2 == (char *)0x0) break;
    __n = strlen(__s2);
    ppuVar2 = ppuVar2 + 1;
  }
  LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","SwapPlayer.cpp","isLocalFile",0x50,
           "the url is local file\n");
  return 1;
}
