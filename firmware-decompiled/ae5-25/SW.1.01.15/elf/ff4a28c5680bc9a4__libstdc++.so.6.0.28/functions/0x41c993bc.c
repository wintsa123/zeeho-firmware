// 功能：通过过程链接表转发对 std::__exception_ptr::operator== 的调用。
// 名称：operator==
// 地址：0x41c993bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::__exception_ptr::operator==(exception_ptr *param_1,exception_ptr *param_2)

{
  operator==(param_1,param_2);
  return;
}
