// 功能：功能未能确认；可见对 GetDouble、__aeabi_d2lz 的调用。
// 名称：GetInt64
// 地址：0x3e98bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetInt64(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

undefined8 __thiscall Aws::Crt::JsonView::GetInt64(JsonView *this,basic_string *param_1)

{
  undefined8 uVar1;

  uVar1 = GetDouble(this,param_1);
  uVar1 = __aeabi_d2lz((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}
