// 功能：构造 SpMediaStream 对象。
// 名称：SpMediaStream
// 地址：0x259b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::SpMediaStream() */

SpMediaStream * __thiscall SpMediaStream::SpMediaStream(SpMediaStream *this)

{
  char *__nptr;
  long lVar1;
  SpMediaStream *pSVar2;

  *(undefined ***)this = &PTR__SpMediaStream_00042c70;
  __nptr = getenv("AUDIO_MAIN_STREAM_ID");
  *(undefined4 *)(this + 0x58) = 48000;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x5c) = 1;
  *(undefined4 *)(this + 0x60) = 1;
  pSVar2 = this + 0x14;
  *(undefined4 *)pSVar2 = 0x7d;
  do {
    pSVar2 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = 0;
  } while (pSVar2 != this + 0x44);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  if (__nptr != (char *)0x0) {
    lVar1 = strtol(__nptr,(char **)0x0,10);
    if (lVar1 == 1) {
      *(undefined4 *)(this + 100) = 1;
      return this;
    }
    strtol(__nptr,(char **)0x0,10);
  }
  *(undefined4 *)(this + 100) = 2;
  return this;
}
