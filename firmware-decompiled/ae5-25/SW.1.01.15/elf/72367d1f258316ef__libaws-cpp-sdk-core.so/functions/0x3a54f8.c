// 功能：析构 __shared_ptr 对象。
// 名称：~__shared_ptr
// 地址：0x3a54f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::~__shared_ptr() */

__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
::~__shared_ptr(__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
                *this)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
