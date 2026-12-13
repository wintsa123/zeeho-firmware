// 功能：构造 CRC32 对象。
// 名称：CRC32
// 地址：0x34ec92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32::CRC32() */

CRC32 * __thiscall Aws::Utils::Crypto::CRC32::CRC32(CRC32 *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__CRC32_0065d868;
  CreateCRC32Implementation((Crypto *)(this + 4));
  return this;
}
