// 功能：构造 uniform_int_distribution 对象。
// 名称：uniform_int_distribution
// 地址：0x3b2aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::uniform_int_distribution<long long>::uniform_int_distribution(long long, long long) */

param_type *
std::uniform_int_distribution<long_long>::uniform_int_distribution
          (longlong param_1,longlong param_2)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  param_type::param_type
            ((param_type *)param_1,param_2,CONCAT44(in_stack_00000004,in_stack_00000000));
  return (param_type *)param_1;
}
