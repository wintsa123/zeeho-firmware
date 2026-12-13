// 功能：功能未能确认；可见对 LogPrint、ClientDecoder::ClientDecoder 的调用。
// 名称：create
// 地址：0x14514
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoDecoder::create(char const*, char const*, video::MediaParam_s*) */

ClientDecoder * video::SPVideoDecoder::create(char *param_1,char *param_2,MediaParam_s *param_3)

{
  ClientDecoder *this;
  int iVar1;

  if (param_1 == (char *)0x0 || (param_2 == (char *)0x0 || param_3 == (MediaParam_s *)0x0)) {
    LogPrint("<3>[-ldecoder][%s %s %s %d] ERR: ","","SPVideoDecoder.cpp","create",0xd,
             "invalid name(0x%x) or type(0x%x) or param.\n",param_1,param_2);
    return (ClientDecoder *)0x0;
  }
  LogPrint("<1>[-ldecoder][%s %s %s %d] INF: ","","SPVideoDecoder.cpp","create",0x10,".\n");
  this = operator_new(0x14);
  ClientDecoder::ClientDecoder(this,param_1,param_3);
  iVar1 = ClientDecoder::initCheck();
  if (iVar1 == 0) {
    LogPrint("<3>[-ldecoder][%s %s %s %d] ERR: ","","SPVideoDecoder.cpp","create",0x1e,
             "create decoder(%s) fail.\n",param_1);
    (**(code **)(*(int *)this + 0x24))(this);
    return (ClientDecoder *)0x0;
  }
  return this;
}
