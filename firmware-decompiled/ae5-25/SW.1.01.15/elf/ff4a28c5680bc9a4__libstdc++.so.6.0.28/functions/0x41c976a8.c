// 功能：通过过程链接表转发对 std::istreambuf_iterator::equal 的调用。
// 名称：equal
// 地址：0x41c976a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this,istreambuf_iterator *param_1
          )

{
  equal(this,param_1);
  return;
}
