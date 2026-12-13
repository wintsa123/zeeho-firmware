// 功能：VideoDecoderService：创建 Callee。
// 名称：createCallee
// 地址：0x13d54
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::createCallee(char const*, char const*, Notifier*, Parameter*, Parameter**)
    */

ServerDecoder *
VideoDecoderService::createCallee
          (char *param_1,char *param_2,Notifier *param_3,Parameter *param_4,Parameter **param_5)

{
  int iVar1;
  ServerDecoder *this;
  MediaParam_s aMStack_9c [128];
  int local_1c;

  iVar1 = strcmp(param_2,"VideoDecoder");
  if (iVar1 != 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoDecoderService.cpp","createCallee",0x3c,
             "unsupported create class name(%s).\n",param_2);
    return (ServerDecoder *)0x0;
  }
  iVar1 = Parameter::read(param_5,(int)aMStack_9c);
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoDecoderService.cpp","createCallee",0x27,
             "read error\n");
  }
  printf("size:%d id:%d.\n",0x84,local_1c);
  this = operator_new(0x1c);
  video::ServerDecoder::ServerDecoder(this,(Notifier *)param_4,aMStack_9c);
  iVar1 = video::VideoDecoder::initCheck();
  if (iVar1 == 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoDecoderService.cpp","createCallee",0x32,
             "create ServerDecoder (%s) failed.\n",param_3);
    (**(code **)(*(int *)this + 4))(this);
    return (ServerDecoder *)0x0;
  }
  return this;
}
