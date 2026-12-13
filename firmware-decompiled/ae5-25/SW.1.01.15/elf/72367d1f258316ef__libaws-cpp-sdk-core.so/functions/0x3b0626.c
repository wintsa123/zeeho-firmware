// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3b0626
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::~unique_ptr() */

unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> * __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::~unique_ptr
          (unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *this)

{
  Sha256 **ppSVar1;
  Deleter<Aws::Utils::Crypto::Sha256> *this_00;
  type *ptVar2;

  ppSVar1 = (Sha256 **)
            __uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
            _M_ptr((__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    *)this);
  if (*ppSVar1 != (Sha256 *)0x0) {
    this_00 = (Deleter<Aws::Utils::Crypto::Sha256> *)get_deleter(this);
    ptVar2 = move<Aws::Utils::Crypto::Sha256*&>(ppSVar1);
    Aws::Deleter<Aws::Utils::Crypto::Sha256>::operator()(this_00,*(Sha256 **)ptVar2);
  }
  *ppSVar1 = (Sha256 *)0x0;
  return this;
}
