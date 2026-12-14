// 功能：EncryptBuffer：对输入缓冲区调用 EVP_EncryptUpdate，将密文写入输出缓冲并更新已处理长度。
// 名称：EncryptBuffer
// 地址：0x38d8ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::EncryptBuffer(Aws::Utils::CryptoBuffer const&) */

CryptoBuffer * Aws::Utils::Crypto::OpenSSLCipher::EncryptBuffer(CryptoBuffer *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  uchar *in;
  uint uVar5;
  int *in_r1;
  Array<unsigned_char> *in_r2;
  EVP_CIPHER_CTX *ctx;
  ostringstream aoStack_f4 [200];
  CryptoBuffer aCStack_2c [12];
  uint local_20;
  int *local_1c;

  if ((char)in_r1[10] == '\0') {
    iVar2 = Array<unsigned_char>::GetLength(in_r2);
    iVar3 = (**(code **)(*in_r1 + 0x20))(in_r1);
    local_20 = (iVar3 + iVar2) - 1;
    iVar2 = (**(code **)(*in_r1 + 0x20))(in_r1);
    CryptoBuffer::CryptoBuffer(aCStack_2c,(iVar2 + local_20) - 1);
    ctx = (EVP_CIPHER_CTX *)in_r1[0xb];
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_2c);
    in = (uchar *)Array<unsigned_char>::GetUnderlyingData(in_r2);
    iVar2 = Array<unsigned_char>::GetLength(in_r2);
    iVar2 = EVP_EncryptUpdate(ctx,puVar4,(int *)&local_20,in,iVar2);
    if (iVar2 == 0) {
      *(undefined1 *)(in_r1 + 10) = 1;
      LogErrors(DAT_006717e0);
      CryptoBuffer::CryptoBuffer(param_1,0);
    }
    else {
      uVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_2c);
      if (local_20 < uVar5) {
        puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData
                                    ((Array<unsigned_char> *)aCStack_2c);
        CryptoBuffer::CryptoBuffer(param_1,puVar4,local_20);
      }
      else {
        CryptoBuffer::CryptoBuffer(param_1,aCStack_2c);
      }
    }
    CryptoBuffer::~CryptoBuffer(aCStack_2c);
  }
  else {
    local_1c = (int *)Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      std::operator<<((ostream *)aoStack_f4,
                      "Cipher not properly initialized for encryption. Aborting");
      (**(code **)(*local_1c + 0x14))(local_1c,1,DAT_006717e0,aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    CryptoBuffer::CryptoBuffer(param_1,0);
  }
  return param_1;
}
