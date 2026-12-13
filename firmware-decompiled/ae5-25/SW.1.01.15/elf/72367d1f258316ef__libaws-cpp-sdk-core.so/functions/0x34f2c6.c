// 功能：构造 CRC32CImpl 对象。
// 名称：CRC32CImpl
// 地址：0x34f2c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32CImpl::CRC32CImpl() */

CRC32CImpl * __thiscall Aws::Utils::Crypto::CRC32CImpl::CRC32CImpl(CRC32CImpl *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__CRC32CImpl_0065d808;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
