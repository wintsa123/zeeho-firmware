// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 video::SPVideoRender::create、LogPrint、name、id、mode，使用字符串 "<3>[-lvideo][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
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
