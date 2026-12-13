// 功能：功能未能确认；可见对 coprocessor_store、software_interrupt 的调用。
// 名称：_INIT_1
// 地址：0x115b8
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void processEntry _INIT_1(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r4;
  undefined4 *in_r7;
  int in_r12;
  char in_NG;
  bool in_OV;
  undefined4 in_cr15;
  undefined1 uStack00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;

  if (!in_OV) {
    coprocessor_store(5,in_cr15,in_r12 + -0x2b4);
  }
  if ((bool)in_NG == in_OV) {
    software_interrupt(0xa4c26);
  }
  memcpy(in_r7,&UNK_0001150e + in_r4,0x288);
  in_stack_00000024 = 0x1b;
  std::
  map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
  ::map(&DAT_000230a4,in_r7,0x1b,&uStack00000018);
  __aeabi_atexit(&DAT_000230a4,
                 std::
                 map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
                 ::~map,&DAT_0002309c);
  uVar1 = *(undefined4 *)(in_r4 + 0x1179a);
  uVar2 = *(undefined4 *)(in_r4 + 0x1179e);
  uVar3 = *(undefined4 *)(in_r4 + 0x117a2);
  *in_r7 = *(undefined4 *)(in_r4 + 0x11796);
  in_r7[1] = uVar1;
  in_r7[2] = uVar2;
  in_r7[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r4 + 0x117aa);
  uVar2 = *(undefined4 *)(&UNK_000117ae + in_r4);
  uVar3 = *(undefined4 *)((int)&DAT_000117b0 + in_r4 + 2);
  in_r7[4] = *(undefined4 *)(in_r4 + 0x117a6);
  in_r7[5] = uVar1;
  in_r7[6] = uVar2;
  in_r7[7] = uVar3;
  uVar1 = *(undefined4 *)((int)&DAT_000117b8 + in_r4 + 2);
  in_stack_0000001c = 5;
  in_r7[8] = *(undefined4 *)((int)&DAT_000117b4 + in_r4 + 2);
  in_r7[9] = uVar1;
  std::
  map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  ::map(&DAT_000230bc,in_r7,5,&uStack00000014);
  __aeabi_atexit(&DAT_000230bc,
                 std::
                 map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 ::~map,&DAT_0002309c);
  return;
}
