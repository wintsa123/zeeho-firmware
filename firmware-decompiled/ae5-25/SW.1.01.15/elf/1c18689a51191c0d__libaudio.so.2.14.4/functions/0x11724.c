// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioTrack::create、audioPrint、name、tag、param，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000117ee，根据条件分支处理。
// 名称：create
// 地址：0x11724
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioTrack::create(char const*, char const*, audio::audio_decoder_parameter_t*, int) */

ClientSink *
audio::SPAudioTrack::create
          (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  int iVar1;
  ClientTrack *this;
  int iVar2;
  int iVar3;

  if (param_1 == (char *)0x0 ||
      (param_2 == (char *)0x0 || param_3 == (audio_decoder_parameter_t *)0x0)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x50,
               "name(0x%x),tag(0x%x), param(0x%x) can\'t be null\n",param_1,param_2,param_3);
    return (ClientSink *)0x0;
  }
  iVar2 = *(int *)(param_3 + 8);
  if (((43999 < iVar2 - 0xfa1U) || (1 < *(int *)(param_3 + 4) - 1U)) ||
     (iVar3 = *(int *)param_3, 7 < iVar3)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x57,"bad input paramter\n");
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x58,"rate(%d): <= 48000\n",
               *(undefined4 *)(param_3 + 8));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x59,"channels(%d): 1/2\n",
               *(undefined4 *)(param_3 + 4));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x5a,
               "bitsPerSample(%d): 8/16/32\n",*(undefined4 *)(param_3 + 0xc));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x5b,
               "codecType(%d): AUDIO_CODEC_PCM(%d)/AUDIO_CODEC_PCM_ALAW(%d)/AUDIO_CODEC_PCM_ULAW(%d)\nAUDIO_CODEC_MP3(%d)/AUDIO_CODEC_AAC(%d)/AUDIO_CODEC_AAC_LATM(%d)/AUDIO_CODEC_SBC(%d)/AUDIO_CODEC_MSBC(%d)\n"
               ,*(undefined4 *)param_3,0,1,2,3,4,5,6,7);
    return (ClientSink *)0x0;
  }
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    this = operator_new(0x7c);
    ClientSink::ClientSink((ClientSink *)this,param_1,-0x7ffffffb,param_3,param_4);
    iVar2 = ClientSink::initCheck();
    if (iVar2 == 0) {
      return (ClientSink *)this;
    }
    iVar2 = 0x67;
LAB_000117ee:
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",iVar2,"init check failed\n");
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  else {
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x87,
                 "tag(%s) is\'t supported, only main_rt is supported\n",param_2);
      return (ClientSink *)0x0;
    }
    if (iVar3 == 0) {
      if (iVar2 - 8000U < 0x9c41) {
        if ((*(int *)(param_3 + 0xc) - 0x10U & 0xffffffef) == 0) {
          this = operator_new(0x84);
          ClientTrack::ClientTrack(this,param_1,0x20000400,param_3,param_4);
          iVar2 = ClientTrack::initCheck();
          if (iVar2 == 0) {
            return (ClientSink *)this;
          }
          iVar2 = 0x7c;
          goto LAB_000117ee;
        }
        audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                   "checkAuxilAudioFormatValid",0x20,"format(%d): support 16/32\n");
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                   "checkAuxilAudioSampleRateValid",0x16,"rate(%d): 8000 ~ 48000\n",iVar2);
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                 "checkAuxilAudioCodecValid",0xc,"codecType(%d) : only support PCM(%d)\n",iVar3,0);
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x75,"bad input parameter\n")
    ;
  }
  return (ClientSink *)0x0;
}
