// 功能：FinalizeEncryption：调用 EVP_EncryptFinal_ex 输出末块/填充密文并返回结果字节数组。
// 名称：FinalizeEncryption
// 地址：0x38da84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::FinalizeEncryption() */

CryptoBuffer * Aws::Utils::Crypto::OpenSSLCipher::FinalizeEncryption(void)

{
  bool bVar1;
  CryptoBuffer *in_r0;
  int iVar2;
  uint uVar3;
  uchar *puVar4;
  int *in_r1;
  EVP_CIPHER_CTX *ctx;
  ostringstream aoStack_ec [200];
  uint local_24;
  CryptoBuffer aCStack_20 [12];
  int *local_14;

  if ((char)in_r1[10] == '\0') {
    uVar3 = (**(code **)(*in_r1 + 0x20))(in_r1);
    CryptoBuffer::CryptoBuffer(aCStack_20,uVar3);
    local_24 = 0;
    ctx = (EVP_CIPHER_CTX *)in_r1[0xb];
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_20);
    iVar2 = EVP_EncryptFinal_ex(ctx,puVar4,(int *)&local_24);
    if (iVar2 == 0) {
      *(undefined1 *)(in_r1 + 10) = 1;
      LogErrors(DAT_006717e0);
      CryptoBuffer::CryptoBuffer(in_r0,0);
    }
    else {
      puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_20);
      CryptoBuffer::CryptoBuffer(in_r0,puVar4,local_24);
    }
    CryptoBuffer::~CryptoBuffer(aCStack_20);
  }
  else {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_ec);
      std::operator<<((ostream *)aoStack_ec,
                      "Cipher not properly initialized for encryption finalization. Aborting");
      (**(code **)(*local_14 + 0x14))(local_14,1,DAT_006717e0,aoStack_ec);
      std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
  }
  return in_r0;
}
