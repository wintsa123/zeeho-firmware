// 功能：功能未能确认；可见对 Fail 的调用。
// 名称：Good
// 地址：0x3ad02a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::Good() const */

byte __thiscall Aws::Utils::Crypto::SymmetricCipher::Good(SymmetricCipher *this)

{
  byte bVar1;

  bVar1 = Fail(this);
  return bVar1 ^ 1;
}
