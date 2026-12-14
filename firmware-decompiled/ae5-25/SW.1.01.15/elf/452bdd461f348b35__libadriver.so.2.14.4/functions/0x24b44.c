// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpMainAudio::unInit、PerformanceChecker::PerformanceChecker、AUDIF_CmdProcess、audioPrint、AUDIF_Clean_Audio_Buf，使用字符串 "spaudif_8388/SpMainAudio.cpp"，根据条件分支处理，包含循环遍历。
// 名称：unInit
// 地址：0x24b44
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::unInit() */

undefined4 __thiscall SpMainAudio::unInit(SpMainAudio *this)

{
  int iVar1;
  SpMainAudio *pSVar2;
  undefined4 uVar3;
  ShareMemory *this_00;
  undefined4 local_34;
  PerformanceChecker aPStack_30 [28];

  PerformanceChecker::PerformanceChecker
            (aPStack_30,"spaudif_8388/SpMainAudio.cpp","unInit",0x114,10,(char *)0x0);
  if ((*(int *)(this + 0x88) != 0) && (*(int *)(this + 0x84) != 0)) {
    local_34 = 0x3f800000;
    AUDIF_CmdProcess(0x27,(void *)0x1,&local_34);
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","unInit",0x11a,
               "speed normal of timescaler\n");
    *(undefined4 *)(this + 0x84) = 0;
  }
  pSVar2 = this + 0x18;
  do {
    pSVar2 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = 0;
  } while (pSVar2 != this + 0x78);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0x1f;
  iVar1 = AUDIF_CmdProcess(0xc,*(void **)(this + 0xbc),(void *)0x0);
  if ((iVar1 == 0) && (iVar1 = AUDIF_Clean_Audio_Buf(*(uint *)(this + 0xbc)), iVar1 == 0)) {
    this_00 = *(ShareMemory **)(this + 0x98);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    uVar3 = 0;
    if (this_00 != (ShareMemory *)0x0) {
      ShareMemory::~ShareMemory(this_00);
      operator_delete(this_00,0x34);
      *(undefined4 *)(this + 0x98) = 0;
    }
  }
  else {
    uVar3 = 0xffffdcdd;
  }
  PerformanceChecker::~PerformanceChecker(aPStack_30);
  return uVar3;
}
