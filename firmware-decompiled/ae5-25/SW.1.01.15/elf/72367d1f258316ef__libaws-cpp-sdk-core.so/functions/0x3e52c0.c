// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x3e52c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,
   std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  ~_Sp_counted_ptr_inplace(this);
  operator_delete(this);
  return this;
}
