// 功能：通过过程链接表转发对 std::map::at 的调用。
// 名称：at
// 地址：0x113cc
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
::at(map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
     *this,SampleChannel *param_1)

{
  at(this,param_1);
  return;
}
