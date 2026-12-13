// 功能：通过过程链接表转发对 std::unique_ptr::swap 的调用。
// 名称：swap
// 地址：0x161098
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::swap
          (unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this,unique_ptr *param_1)

{
  swap(this,param_1);
  return;
}
