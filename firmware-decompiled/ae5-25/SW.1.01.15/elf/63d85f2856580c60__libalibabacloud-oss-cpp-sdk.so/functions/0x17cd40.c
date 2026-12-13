// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x17cd40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>::TEMPNAMEPLACEHOLDERVALUE() const */

function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
* __thiscall
std::
function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
::operator()(function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
             *this)

{
  int iVar1;
  _Function_base *in_r1;

  iVar1 = _Function_base::_M_empty(in_r1);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  (**(code **)(in_r1 + 0xc))(this,in_r1);
  return this;
}
