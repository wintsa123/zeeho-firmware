// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2263f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall std::function<void()>::operator()(function<void()> *this)

{
  int iVar1;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  (**(code **)(this + 0xc))(this);
  return;
}
