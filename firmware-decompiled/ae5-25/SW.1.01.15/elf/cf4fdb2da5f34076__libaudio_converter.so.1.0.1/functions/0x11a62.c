// 功能：析构 map 对象。
// 名称：~map
// 地址：0x11a62
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::map<audio_converter::SampleChannel, audio_converter::SampleChannelParam,
   std::less<audio_converter::SampleChannel>,
   std::allocator<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> > >::~map() */

map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
* __thiscall
std::
map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
::~map(map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
       *this)

{
  _Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
  ::_M_erase((_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
