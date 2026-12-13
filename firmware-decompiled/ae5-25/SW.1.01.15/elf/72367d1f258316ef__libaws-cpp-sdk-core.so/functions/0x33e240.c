// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
// 地址：0x33e240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>
   >::unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>, void>(Aws::Utils::CryptoBuffer*) */

unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> * __thiscall
std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
          (unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *this,
          CryptoBuffer *param_1)

{
  __uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                   *)this,param_1);
  return this;
}
