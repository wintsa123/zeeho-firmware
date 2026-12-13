// 功能：PePlayer：设置 Resume。
// 名称：setResume
// 地址：0x16b98
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::setResume() */

undefined4 __thiscall playback::PePlayer::setResume(PePlayer *this)

{
  void *__dest;
  undefined4 uVar1;
  code *pcVar2;
  ShareMemory *pSVar3;
  int *piVar4;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setResume",0x456,"[%s:%d]\n",
           "setResume",0x456);
  memcpy(this + 100,*(void **)(this + 0x54),0x1080);
  pSVar3 = *(ShareMemory **)(this + 0x10e4);
  if (pSVar3 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(pSVar3);
    operator_delete(pSVar3,0x34);
    *(undefined4 *)(this + 0x10e4) = 0;
  }
  pSVar3 = operator_new(0x34);
  XOSAL::ShareMemory::ShareMemory(pSVar3,0x1080,false);
  *(ShareMemory **)(this + 0x10e4) = pSVar3;
  __dest = (void *)XOSAL::ShareMemory::data();
  memcpy(__dest,this + 100,0x1080);
  uVar1 = XOSAL::ShareMemory::size();
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setResume",0x45f,
           "set resume mSm->size(): %d \n",uVar1);
  piVar4 = *(int **)(this + 0x10);
  if (piVar4 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar4 + 0x38);
    uVar1 = XOSAL::ShareMemory::info();
    (*pcVar2)(piVar4,uVar1,0x18);
  }
  return 0;
}
