// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3060c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::S3::S3ExpressSigner>,
   true>::_Sp_ebo_helper(std::allocator<Aws::S3::S3ExpressSigner> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<Aws::S3::S3ExpressSigner>::allocator(param_1);
  return param_1;
}
