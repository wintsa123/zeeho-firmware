// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioTrack::create、audioPrint、name、tag、strcmp，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x11440
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioTrack::create(char const*, char const*, int, int, int, int) */

ClientSink *
audio::SPAudioTrack::create
          (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ClientTrack *this;
  bool bVar2;
  bool bVar3;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x19,
               "name(0x%x) and tag(0x%x) can\'t be null\n",param_1,param_2);
  }
  else {
    if (7 < param_6) {
      if (param_3 - 0xfa1U < 44000) {
        bVar3 = param_5 != 0;
        bVar2 = param_5 == 1;
        if ((uint)param_5 < 2) {
          bVar3 = 3 < (uint)param_4;
          bVar2 = param_4 == 4;
        }
        if (!bVar3 || bVar2) {
          iVar1 = strcmp(param_2,"main");
          if (iVar1 == 0) {
            this = operator_new(0x7c);
            ClientSink::ClientSink
                      ((ClientSink *)this,param_1,-0x7fffffff,param_3,param_4,param_5,param_6);
            iVar1 = ClientSink::initCheck();
            if (iVar1 == 0) {
              return (ClientSink *)this;
            }
            iVar1 = 0x32;
          }
          else {
            iVar1 = strcmp(param_2,"alternative");
            if (iVar1 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x45,
                         "tag(%s) is\'t supported, main/aternative are supported now\n",param_2);
              return (ClientSink *)0x0;
            }
            this = operator_new(0x84);
            ClientTrack::ClientTrack(this,0x20000400,param_3,param_4,param_5,param_6,param_1);
            iVar1 = ClientTrack::initCheck();
            if (iVar1 == 0) {
              return (ClientSink *)this;
            }
            iVar1 = 0x3d;
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",iVar1,
                     "init check failed\n");
          (**(code **)(*(int *)this + 0x3c))(this);
          return (ClientSink *)0x0;
        }
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x24,
                 "bad input parameter: rate=%d fmt=%d chl=%d \n",param_3,param_4,param_5);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x25,"rate: <= 48000\n");
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x26,
                 "fmt: AUDIO_FMT_U8(%d)/AUDIO_FMT_S16(%d)/AUDIO_FMT_S32(%d)/AUDIO_FMT_FLT(%d)/AUDIO_FMT_DBL(%d)\n"
                 ,0,1,2,3,4);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x28,
                 "chl: AUDIO_CHL_MONO(%d)/AUDIO_CHL_STEREO(%d)\n",0,1);
      return (ClientSink *)0x0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x1d,
               "too small latency(%dms < %dms)\n",param_6,8);
  }
  return (ClientSink *)0x0;
}
