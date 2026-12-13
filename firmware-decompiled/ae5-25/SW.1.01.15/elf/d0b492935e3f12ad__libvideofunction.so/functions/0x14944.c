// 功能：构造 VideoDecoder 对象。
// 名称：VideoDecoder
// 地址：0x14944
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::VideoDecoder(video::MediaParam_s*) */

VideoDecoder * __thiscall
video::VideoDecoder::VideoDecoder(VideoDecoder *this,MediaParam_s *param_1)

{
  int iVar1;

  *(undefined ***)this = &PTR_getVersion_00026eb0;
  XOSAL::Mutex::Mutex((Mutex *)(this + 0x10));
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoDecoder.cpp","VideoDecoder",0x25,"+.\n");
  *(undefined4 *)(this + 4) = 0;
  this[0xc] = (VideoDecoder)0x0;
  *(undefined4 *)(this + 8) = 0;
  iVar1 = open(this,param_1);
  if ((iVar1 == 0) && (*(int *)(this + 4) != 0)) {
    this[0xc] = (VideoDecoder)0x1;
    return this;
  }
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoDecoder.cpp","VideoDecoder",0x2e,
           "decoder open fail.\n");
  return this;
}
