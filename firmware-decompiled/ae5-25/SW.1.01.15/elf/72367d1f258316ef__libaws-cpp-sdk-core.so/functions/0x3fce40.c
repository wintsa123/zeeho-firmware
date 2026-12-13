// 功能：_Setter：执行函数调用运算。
// 名称：operator()
// 地址：0x3fce40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Setter<void, void>::TEMPNAMEPLACEHOLDERVALUE() const */

_Setter<void,void> * __thiscall
std::__future_base::_State_baseV2::_Setter<void,void>::operator()(_Setter<void,void> *this)

{
  type *ptVar1;
  int *in_r1;

  ptVar1 = move<std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>&>
                     ((unique_ptr *)(*in_r1 + 8));
  unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  unique_ptr((unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
              *)this,(unique_ptr *)ptVar1);
  return this;
}
