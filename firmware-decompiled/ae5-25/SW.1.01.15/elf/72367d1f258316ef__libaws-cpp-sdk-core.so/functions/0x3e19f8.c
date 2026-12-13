// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3e19f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::Sha256>,
   true>::_Sp_ebo_helper(std::allocator<Aws::Utils::Crypto::Sha256> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<Aws::Utils::Crypto::Sha256>::allocator(param_1);
  return param_1;
}
