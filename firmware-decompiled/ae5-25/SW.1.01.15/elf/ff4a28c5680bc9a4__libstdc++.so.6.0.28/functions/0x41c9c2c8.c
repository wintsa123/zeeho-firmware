// 功能：__exception_ptr：比较两个值是否相等。
// 名称：operator==
// 地址：0x41c9c2c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

bool std::__exception_ptr::operator==(exception_ptr *param_1,exception_ptr *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
