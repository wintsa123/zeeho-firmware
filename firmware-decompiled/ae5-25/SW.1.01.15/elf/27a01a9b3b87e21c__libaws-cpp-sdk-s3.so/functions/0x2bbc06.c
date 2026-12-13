// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x2bbc06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
operator->(unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
