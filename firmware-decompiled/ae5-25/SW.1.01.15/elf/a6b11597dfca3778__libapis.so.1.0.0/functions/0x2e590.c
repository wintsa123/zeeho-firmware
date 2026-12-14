// 功能：0x44634 的过程链接表入口，通过槽 0x7e340 转发到 AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, char const*, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >&)，本件定义在 0x442f4。
// 名称：plt__ZN19AudioControlPrivate18getTrackStreamTypeEN12AudioControl8AudioTagEPKcRNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
// 地址：0x2e590
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2e594 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19AudioControlPrivate18getTrackStreamTypeEN12AudioControl8AudioTagEPKcRNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
               (void)

{
                    /* WARNING: Could not recover jumptable at 0x0002e59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN19AudioControlPrivate18getTrackStreamTypeEN12AudioControl8AudioTagEPKcRNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE_0007e340
  )();
  return;
}
