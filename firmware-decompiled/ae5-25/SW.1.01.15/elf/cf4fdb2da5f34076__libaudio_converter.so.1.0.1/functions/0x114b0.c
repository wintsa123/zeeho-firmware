// 功能：通过过程链接表转发对 std::map::map 的调用。
// 名称：map
// 地址：0x114b0
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void std::
     map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
     ::map(void)

{
  map();
  return;
}
