// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x33e2e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> >::get()
   const */

undefined4 __thiscall
std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::get
          (unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
          _M_ptr((__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                  *)this);
  return uVar1;
}
