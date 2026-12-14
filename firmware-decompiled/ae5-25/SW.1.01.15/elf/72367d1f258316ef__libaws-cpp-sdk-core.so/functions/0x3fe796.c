// 功能：批量销毁 aws_host_address 向量区间：逐个调用 StlAllocator<aws_host_address>::destroy 析构主机地址记录。
// 名称：_Destroy<aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3fe796
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>
   >(aws_host_address*, aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>&) */

void std::_Destroy<aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
               (aws_host_address *param_1,aws_host_address *param_2,StlAllocator *param_3)

{
  aws_host_address *paVar1;
  aws_host_address *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x28) {
    paVar1 = __addressof<aws_host_address>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::destroy<aws_host_address>
              (param_3,paVar1);
  }
  return;
}
