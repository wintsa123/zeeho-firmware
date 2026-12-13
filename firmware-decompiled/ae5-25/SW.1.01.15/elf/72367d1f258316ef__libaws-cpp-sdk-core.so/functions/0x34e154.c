// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::reserve 的调用。
// 名称：operator.cast.to.string
// 地址：0x34e154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::operator std::__cxx11::string() const */

UUID * __thiscall Aws::Utils::UUID::operator_cast_to_string(UUID *this)

{
  char cVar1;
  undefined4 in_r1;

  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::reserve((uint)this);
  FUN_0034dfec(this,in_r1,0,4);
  cVar1 = (char)this;
  std::__cxx11::string::push_back(cVar1);
  FUN_0034dfec(this,in_r1,4,6);
  std::__cxx11::string::push_back(cVar1);
  FUN_0034dfec(this,in_r1,6,8);
  std::__cxx11::string::push_back(cVar1);
  FUN_0034dfec(this,in_r1,8,10);
  std::__cxx11::string::push_back(cVar1);
  FUN_0034dfec(this,in_r1,10,0x10);
  return this;
}
