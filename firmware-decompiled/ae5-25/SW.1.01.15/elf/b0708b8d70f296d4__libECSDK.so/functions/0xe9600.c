// 功能：通过过程链接表转发对 std::ctype_byname::~ctype_byname 的调用。
// 名称：~ctype_byname
// 地址：0xe9600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype_byname<wchar_t>::~ctype_byname(ctype_byname<wchar_t> *this)

{
  ~ctype_byname(this);
  return;
}
