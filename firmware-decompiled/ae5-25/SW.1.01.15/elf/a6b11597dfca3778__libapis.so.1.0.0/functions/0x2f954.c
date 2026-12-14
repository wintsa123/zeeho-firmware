// 功能：0x442ec 的过程链接表入口，通过槽 0x7e994 转发到 AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, std::allocator<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > > >&)，本件定义在 0x4403c。
// 名称：plt__ZN19AudioControlPrivate19getActiveTracksNameEN12AudioControl8AudioTagERSt6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS8_EE
// 地址：0x2f954
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2f958 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19AudioControlPrivate19getActiveTracksNameEN12AudioControl8AudioTagERSt6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS8_EE
               (void)

{
                    /* WARNING: Could not recover jumptable at 0x0002f960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN19AudioControlPrivate19getActiveTracksNameEN12AudioControl8AudioTagERSt6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS8_EE_0007e994
  )();
  return;
}
