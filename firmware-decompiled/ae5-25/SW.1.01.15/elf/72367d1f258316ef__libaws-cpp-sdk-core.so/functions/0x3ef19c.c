// 功能：批量销毁凭证提供器指针向量区间：对 [first,last) 的每个 aws_credentials_provider* 调用 StlAllocator<ptr> 的 destroy（仅空操作推进）。
// 名称：_Destroy<aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3ef19c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >(aws_credentials_provider**, aws_credentials_provider**,
   Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

void std::_Destroy<aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
               (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
               StlAllocator *param_3)

{
  aws_credentials_provider **ppaVar1;
  aws_credentials_provider **local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 1) {
    ppaVar1 = __addressof<aws_credentials_provider*>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
    destroy<aws_credentials_provider*>(param_3,ppaVar1);
  }
  return;
}
