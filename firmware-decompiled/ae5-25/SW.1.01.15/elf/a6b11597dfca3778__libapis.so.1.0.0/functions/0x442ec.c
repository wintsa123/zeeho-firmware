// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f954 尾跳到 AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, std::allocator<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > > >&)，本件目标 0x4403c。伪代码可能省略透传参数。
// 名称：getActiveTracksName
// 地址：0x442ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void AudioControl::getActiveTracksName(int param_1)

{
  (*(code *)&LAB_0002f958)(*(undefined4 *)(param_1 + 8));
  return;
}
