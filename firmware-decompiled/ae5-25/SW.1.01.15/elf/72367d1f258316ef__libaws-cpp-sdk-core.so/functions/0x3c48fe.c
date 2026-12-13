// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c48fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Crypto::Sha256, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::__uniq_ptr_impl(Aws::Utils::Crypto::Sha256*) */

__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> * __thiscall
std::__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                *this,Sha256 *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
  tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>
            ((tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
