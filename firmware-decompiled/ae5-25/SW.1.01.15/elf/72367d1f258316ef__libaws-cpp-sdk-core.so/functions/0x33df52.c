// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x33df52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>
   >::~unique_ptr() */

unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> * __thiscall
std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::~unique_ptr
          (unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *this)

{
  CryptoBuffer **ppCVar1;
  ArrayDeleter<Aws::Utils::CryptoBuffer> *this_00;
  type *ptVar2;

  ppCVar1 = (CryptoBuffer **)
            __uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
            _M_ptr((__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                    *)this);
  if (*ppCVar1 != (CryptoBuffer *)0x0) {
    this_00 = (ArrayDeleter<Aws::Utils::CryptoBuffer> *)get_deleter(this);
    ptVar2 = move<Aws::Utils::CryptoBuffer*&>(ppCVar1);
    Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>::operator()(this_00,*(CryptoBuffer **)ptVar2);
  }
  *ppCVar1 = (CryptoBuffer *)0x0;
  return this;
}
