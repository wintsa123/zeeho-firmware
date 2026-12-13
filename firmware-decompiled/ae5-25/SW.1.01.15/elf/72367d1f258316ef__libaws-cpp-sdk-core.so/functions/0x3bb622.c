// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Utils::Crypto::Sha256>
// 地址：0x3bb622
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256* Aws::New<Aws::Utils::Crypto::Sha256>(char const*) */

Sha256 * Aws::New<Aws::Utils::Crypto::Sha256>(char *param_1)

{
  void *pvVar1;
  Sha256 *this;

  pvVar1 = (void *)Malloc(param_1,0xc);
  this = operator_new(0xc,pvVar1);
  Utils::Crypto::Sha256::Sha256(this);
  return this;
}
