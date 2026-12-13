// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：Finalize
// 地址：0x3525da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::Finalize() */

void __thiscall Aws::Utils::Crypto::SymmetricCryptoStream::Finalize(SymmetricCryptoStream *this)

{
  if (*(int *)(this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_cryptoBuf",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/CryptoStream.cpp"
                  ,0x2f,"void Aws::Utils::Crypto::SymmetricCryptoStream::Finalize()");
  }
  (**(code **)(**(int **)(this + 0xc) + 0x38))(*(undefined4 *)(this + 0xc));
  return;
}
