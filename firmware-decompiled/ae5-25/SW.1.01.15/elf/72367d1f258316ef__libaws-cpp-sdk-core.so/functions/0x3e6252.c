// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x3e6252
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
   >::destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>&,
   Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>::
     destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
               (allocator *param_1,STSAssumeRoleWebIdentityCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
  destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
            ((new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)param_1,
             param_2);
  return;
}
