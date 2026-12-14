// 功能：逐元素重定位 aws_host_address 区间：循环 __relocate_object_a 并返回新尾指针。
// 名称：__relocate_a_1<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3ff13e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__relocate_a_1<aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address> >(aws_host_address*, aws_host_address*,
   aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>&) */

aws_host_address *
std::__relocate_a_1<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  aws_host_address *paVar1;
  aws_host_address *paVar2;
  aws_host_address *local_1c;
  aws_host_address *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x28) {
    paVar1 = __addressof<aws_host_address>(local_14);
    paVar2 = __addressof<aws_host_address>(local_1c);
    __relocate_object_a<aws_host_address,aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
              (paVar1,paVar2,param_4);
    local_14 = local_14 + 0x28;
  }
  return local_14;
}
