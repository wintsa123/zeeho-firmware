// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d6bfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,true> *
__thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,true>
                *this)

{
  allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)this);
  return this;
}
