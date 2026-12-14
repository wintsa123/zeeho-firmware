// 功能：整体重定位 aws_host_address 区间：调用 _S_relocate 搬到新 buffer 并返回末端。
// 名称：_S_do_relocate
// 地址：0x3feebe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_S_do_relocate(aws_host_address*, aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address>&, std::integral_constant<bool, true>) */

aws_host_address *
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_S_do_relocate
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  aws_host_address *paVar1;

  paVar1 = __relocate_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                     (param_1,param_2,param_3,param_4);
  return paVar1;
}
