// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x30052c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,true> *this)

{
  allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::SimpleAWSCredentialsProvider> *)this);
  return this;
}
