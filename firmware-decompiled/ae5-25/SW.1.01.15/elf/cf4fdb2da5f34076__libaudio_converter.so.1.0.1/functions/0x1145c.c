// 功能：通过过程链接表转发对 std::_Rb_tree::_M_get_insert_unique_pos 的调用。
// 名称：_M_get_insert_unique_pos
// 地址：0x1145c
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
     ::_M_get_insert_unique_pos(SampleChannel *param_1)

{
  _M_get_insert_unique_pos(param_1);
  return;
}
