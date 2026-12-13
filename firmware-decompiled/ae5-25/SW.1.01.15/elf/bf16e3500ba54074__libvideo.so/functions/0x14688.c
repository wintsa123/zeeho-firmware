// 功能：功能未能确认；可见对 LogPrint、ClientRender::ClientRender 的调用。
// 名称：create
// 地址：0x14688
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoRender::create(char const*, video::VppID_e, video::MemMode_e) */

ClientRender * video::SPVideoRender::create(int param_1,uint param_2,int param_3)

{
  ClientRender *this;
  int iVar1;

  if ((param_1 == 0 || 1 < param_2) || (1 < param_3 - 1U)) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoRender.cpp","create",0xe,
             "invalid name(0x%x) or id(%d) or mode(%d)",param_1,param_2,param_3);
    return (ClientRender *)0x0;
  }
  LogPrint("<1>[-lvideo][%s %s %s %d] INF: ","","SPVideoRender.cpp","create",0x11,".\n");
  this = operator_new(0x1c);
  ClientRender::ClientRender(this,param_1,param_2,param_3);
  iVar1 = ClientRender::initCheck(this);
  if (iVar1 == 0) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoRender.cpp","create",0x1e,
             "create render(%s) fail.\n",param_1);
    (**(code **)(*(int *)this + 0x44))(this);
    return (ClientRender *)0x0;
  }
  return this;
}
