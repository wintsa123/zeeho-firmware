// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x231af0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_convertible<bool (*) [], bool (*) []>::value, void>::type
   std::default_delete<bool []>::TEMPNAMEPLACEHOLDERVALUE(bool*) const */

void __thiscall std::default_delete<bool[]>::operator()(default_delete<bool[]> *this,bool *param_1)

{
  if (param_1 != (bool *)0x0) {
    operator_delete__(param_1);
  }
  return;
}
