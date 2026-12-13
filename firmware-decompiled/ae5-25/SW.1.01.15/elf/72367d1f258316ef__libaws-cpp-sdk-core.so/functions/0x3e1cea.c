// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3e1cea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,
   std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>, (__gnu_cxx::_Lock_policy)2>
   >::max_size() const */

char * __gnu_cxx::
       new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
       ::max_size(void)

{
  return
  " in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:92";
}
