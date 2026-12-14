// 功能：tuple 索引 1 访问器（CryptoBuffer）：经 _M_head 返回 Aws::ArrayDeleter<CryptoBuffer> 删除器成员。
// 名称：__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
// 地址：0x33e5b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>& std::__get_helper<1u,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>&) */

ArrayDeleter *
std::__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)
           _Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::_M_head(param_1);
  return pAVar1;
}
