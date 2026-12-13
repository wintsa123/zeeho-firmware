// 功能：通过过程链接表转发对 std::__allocated_ptr::__allocated_ptr 的调用。
// 名称：__allocated_ptr
// 地址：0x30e88c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,allocator *param_1,_Sp_counted_ptr_inplace *param_2)

{
  __allocated_ptr(this,param_1,param_2);
  return;
}
