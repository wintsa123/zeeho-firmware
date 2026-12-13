// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<aws_credentials_provider*>
// 地址：0x3efb72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::destroy<aws_credentials_provider*>(Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   aws_credentials_provider**) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     destroy<aws_credentials_provider*>(StlAllocator *param_1,aws_credentials_provider **param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<aws_credentials_provider*>,aws_credentials_provider*>
            (param_1,param_2,0);
  return;
}
