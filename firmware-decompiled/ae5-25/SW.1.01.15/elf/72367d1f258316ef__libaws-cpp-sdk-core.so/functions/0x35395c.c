// 功能：构造 Sha1 对象。
// 名称：Sha1
// 地址：0x35395c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1::Sha1() */

Sha1 * __thiscall Aws::Utils::Crypto::Sha1::Sha1(Sha1 *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__Sha1_0065db50;
  CreateSha1Implementation((Crypto *)(this + 4));
  return this;
}
