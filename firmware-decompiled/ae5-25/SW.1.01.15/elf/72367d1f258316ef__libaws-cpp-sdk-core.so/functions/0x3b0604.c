// 功能：分配 SHA-256 摘要对象并用分配器标签参数构造，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<Aws::Utils::Crypto::Sha256>
// 地址：0x3b0604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256, Aws::Deleter<Aws::Utils::Crypto::Sha256> >
   Aws::MakeUnique<Aws::Utils::Crypto::Sha256>(char const*) */

Aws * __thiscall Aws::MakeUnique<Aws::Utils::Crypto::Sha256>(Aws *this,char *param_1)

{
  Sha256 *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::Sha256>(param_1);
  std::unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
  unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>
            ((unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *)this
             ,pSVar1);
  return this;
}
