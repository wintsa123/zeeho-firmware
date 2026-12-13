// 功能：功能未能确认；可见对 GetDouble 的调用。
// 名称：GetInteger
// 地址：0x3e984e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetInteger(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

undefined4 __thiscall Aws::Crt::JsonView::GetInteger(JsonView *this,basic_string *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = GetDouble(this,param_1);
  return (int)(longlong)(double)CONCAT44(extraout_s1,uVar1);
}
