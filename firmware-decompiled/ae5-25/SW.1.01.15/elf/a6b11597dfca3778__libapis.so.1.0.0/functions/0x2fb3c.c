// 功能：0x5668a 的过程链接表入口，通过槽 0x7ea30 转发到 WifiControlPrivate::staDisconnect(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&)，本件定义在 0x54dac。
// 名称：plt__ZN18WifiControlPrivate13staDisconnectERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
// 地址：0x2fb3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2fb40 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN18WifiControlPrivate13staDisconnectERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
               (void)

{
                    /* WARNING: Could not recover jumptable at 0x0002fb48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN18WifiControlPrivate13staDisconnectERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE_0007ea30
  )();
  return;
}
