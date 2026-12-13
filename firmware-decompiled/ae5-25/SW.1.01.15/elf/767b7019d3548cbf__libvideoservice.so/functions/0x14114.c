// 功能：VideoUiRenderService：创建 Callee。
// 名称：createCallee
// 地址：0x14114
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoUiRenderService::createCallee(char const*, char const*, Notifier*, Parameter*, Parameter**)
    */

ServerUiRender *
VideoUiRenderService::createCallee
          (char *param_1,char *param_2,Notifier *param_3,Parameter *param_4,Parameter **param_5)

{
  int iVar1;
  ServerUiRender *this;
  UiRenderStreamHeader_s aUStack_12c [284];

  iVar1 = strcmp(param_2,"VideoUiRender");
  if (iVar1 != 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoUiRenderService.cpp","createCallee",0x3d,
             "unsupported create class name(%s).\n",param_2);
    return (ServerUiRender *)0x0;
  }
  iVar1 = Parameter::read(param_5,(int)aUStack_12c);
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoUiRenderService.cpp","createCallee",0x28,
             "read error\n");
  }
  this = operator_new(0x20);
  video::ServerUiRender::ServerUiRender(this,(char *)param_3,(Notifier *)param_4,aUStack_12c);
  iVar1 = video::VideoUiRender::initCheck();
  if (iVar1 == 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoUiRenderService.cpp","createCallee",0x33,
             "create serverUiRender (%s) failed.\n",param_3);
    (**(code **)(*(int *)this + 0x10))(this);
    return (ServerUiRender *)0x0;
  }
  return this + 0x18;
}
