// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e590 尾跳到 AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, char const*, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >&)，本件目标 0x442f4。伪代码可能省略透传参数。
// 名称：getTrackStreamType
// 地址：0x44634
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getTrackStreamType(AudioControl::AudioTag, char const*, std::__cxx11::string&) */

void AudioControl::getTrackStreamType(int param_1)

{
  (*(code *)&LAB_0002e594)(*(undefined4 *)(param_1 + 8));
  return;
}
