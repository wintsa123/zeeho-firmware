// 功能：功能未能确认；可见对 CryptoBuffer 的调用。
// 名称：FinalizeCipher
// 地址：0x350d34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::FinalizeCipher() */

void __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSrc::FinalizeCipher(SymmetricCryptoBufSrc *this)

{
  bool bVar1;
  int iVar2;
  CryptoBuffer aCStack_20 [12];
  CryptoBuffer aCStack_14 [12];

  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
  if ((iVar2 == 0) || (this[0x38] == (SymmetricCryptoBufSrc)0x1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(int *)(this + 0x34) == 0) {
      (**(code **)(**(int **)(this + 0x2c) + 0x10))(aCStack_20,*(undefined4 *)(this + 0x2c));
      CryptoBuffer::~CryptoBuffer(aCStack_20);
    }
    else {
      (**(code **)(**(int **)(this + 0x2c) + 0x18))(aCStack_14,*(undefined4 *)(this + 0x2c));
      CryptoBuffer::~CryptoBuffer(aCStack_14);
    }
  }
  return;
}
