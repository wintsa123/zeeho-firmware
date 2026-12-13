// 功能：构造 AudioStreamResampler 对象。
// 名称：AudioStreamResampler
// 地址：0x1182c
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* audio_converter::AudioStreamResampler::AudioStreamResampler(audio_converter::SampleRate,
   audio_converter::SampleFormat, audio_converter::SampleChannel, audio_converter::SampleRate,
   audio_converter::SampleFormat, audio_converter::SampleChannel) */

AudioStreamResampler * __thiscall
audio_converter::AudioStreamResampler::AudioStreamResampler
          (AudioStreamResampler *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;

  puVar1 = operator_new(0x2c);
  puVar1[3] = param_5;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[4] = param_6;
  puVar1[2] = param_4;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[5] = param_7;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined4 **)this = puVar1;
  __android_log_print(4,"ASResampler","libswresample verion:%d.%d\n",1,1);
  __android_log_print(3,"ASResampler","swr_alloc_set_opts\n");
  uVar8 = *(undefined4 *)(*(int *)this + 0x28);
  puVar1 = (undefined4 *)
           std::
           map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
           ::at((map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
                 *)&DAT_000230a4,(SampleChannel *)(*(int *)this + 0x14));
  uVar5 = *puVar1;
  uVar6 = puVar1[1];
  puVar1 = (undefined4 *)
           std::
           map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
           ::at((map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 *)&DAT_000230bc,(SampleFormat *)(*(int *)this + 0x10));
  uVar10 = *(undefined4 *)(*(int *)this + 0xc);
  uVar9 = *puVar1;
  puVar2 = (undefined8 *)
           std::
           map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
           ::at((map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
                 *)&DAT_000230a4,(SampleChannel *)(*(int *)this + 8));
  uVar11 = *puVar2;
  puVar1 = (undefined4 *)
           std::
           map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
           ::at((map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 *)&DAT_000230bc,(SampleFormat *)(*(int *)this + 4));
  puVar7 = *(undefined4 **)this;
  uVar5 = swr_alloc_set_opts(uVar8,*puVar1,uVar5,uVar6,uVar9,uVar10,uVar11,*puVar1,*puVar7,0,0);
  puVar7[10] = uVar5;
  av_opt_set_int(*(undefined4 *)(*(int *)this + 0x28),"phase_shift",3,0,0);
  __android_log_print(4,"ASResampler","SwrCtx phase shift is %d\n",3);
  __android_log_print(3,"ASResampler","swr_init\n");
  if (*(int *)(*(int *)this + 0x28) == 0) {
    __android_log_print(6,"ASResampler","SwrCtx alloc failed\n");
  }
  else {
    iVar3 = ResamplerPriv::getSysTimeMs();
    iVar4 = swr_init(*(undefined4 *)(*(int *)this + 0x28));
    if (iVar4 < 0) {
      swr_free(*(int *)this + 0x28);
      *(undefined4 *)(*(int *)this + 0x28) = 0;
      __android_log_print(6,"ASResampler","swr_init failed\n");
    }
    else {
      __android_log_print(3,"ASResampler","alloc SwrCtx ok(%p)\n",
                          *(undefined4 *)(*(int *)this + 0x28));
    }
    iVar4 = ResamplerPriv::getSysTimeMs();
    __android_log_print(4,"ASResampler","time taken by swr_init is %ld ms.\n",iVar4 - iVar3);
  }
  __android_log_print(3,"ASResampler","init param\n");
  puVar1 = (undefined4 *)
           std::
           map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
           ::at((map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 *)&DAT_000230bc,(SampleFormat *)(*(int *)this + 4));
  iVar4 = *(int *)this;
  uVar5 = av_get_bytes_per_sample(*puVar1);
  iVar3 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x18) = uVar5;
  puVar1 = (undefined4 *)
           std::
           map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
           ::at((map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 *)&DAT_000230bc,(SampleFormat *)(iVar3 + 0x10));
  iVar4 = *(int *)this;
  uVar5 = av_get_bytes_per_sample(*puVar1);
  iVar3 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  iVar3 = std::
          map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
          ::at((map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
                *)&DAT_000230a4,(SampleChannel *)(iVar3 + 8));
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar3 + 8);
  iVar3 = std::
          map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
          ::at((map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
                *)&DAT_000230a4,(SampleChannel *)(iVar4 + 0x14));
  iVar4 = *(int *)this;
  uVar5 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar4 + 0x24) = uVar5;
  __android_log_print(3,"ASResampler","ChannelNb[%d] TargetChannelNb[%d]\n",
                      *(undefined4 *)(iVar4 + 0x20),uVar5);
  return this;
}
