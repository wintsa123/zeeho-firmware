// 功能：SymmetricCryptoBufSrc::FinalizeCipher：在未结束且尚未最终化时调用 cipher 的 Finalize 收取最后一块明文，更新缓冲并置结束标志，防止重复处理。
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
