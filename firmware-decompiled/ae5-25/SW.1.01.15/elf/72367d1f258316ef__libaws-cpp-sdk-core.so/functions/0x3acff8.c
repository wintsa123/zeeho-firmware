// 功能：SymmetricCipher：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3acff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::operator bool() const */

bool __thiscall Aws::Utils::Crypto::SymmetricCipher::operator_cast_to_bool(SymmetricCipher *this)

{
  undefined1 uVar1;

  uVar1 = Good(this);
  return (bool)uVar1;
}
