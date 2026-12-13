// 功能：通过过程链接表转发对 std::istreambuf_iterator::_M_get 的调用。
// 名称：_M_get
// 地址：0xe2dd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this)

{
  _M_get(this);
  return;
}
