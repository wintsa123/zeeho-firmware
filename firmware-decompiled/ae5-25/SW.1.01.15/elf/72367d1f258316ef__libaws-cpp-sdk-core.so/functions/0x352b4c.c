// 功能：构造 MD5 对象。
// 名称：MD5
// 地址：0x352b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5::MD5() */

MD5 * __thiscall Aws::Utils::Crypto::MD5::MD5(MD5 *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__MD5_0065daf4;
  CreateMD5Implementation((Crypto *)(this + 4));
  return this;
}
