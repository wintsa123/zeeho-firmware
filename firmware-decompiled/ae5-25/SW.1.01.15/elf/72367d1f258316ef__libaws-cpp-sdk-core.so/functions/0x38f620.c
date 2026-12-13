// 功能：功能未能确认；可见对 OpenSSLCipher::CheckKeyAndIVLength、EVP_aes_256_ecb 的调用。
// 名称：InitCipher
// 地址：0x38f620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::InitCipher() */

void __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::InitCipher(AES_KeyWrap_Cipher_OpenSSL *this)

{
  bool bVar1;
  char cVar2;
  EVP_CIPHER *pEVar3;
  uchar *puVar4;
  int iVar5;
  EVP_CIPHER_CTX *pEVar6;

  if ((this[0x28] == (AES_KeyWrap_Cipher_OpenSSL)0x0) &&
     (cVar2 = OpenSSLCipher::CheckKeyAndIVLength((OpenSSLCipher *)this,KeyLengthBits >> 3,0),
     cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  pEVar6 = *(EVP_CIPHER_CTX **)(this + 0x2c);
  pEVar3 = EVP_aes_256_ecb();
  puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
  iVar5 = EVP_EncryptInit_ex(pEVar6,pEVar3,(ENGINE *)0x0,puVar4,(uchar *)0x0);
  if ((iVar5 != 0) &&
     (iVar5 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x2c),0), iVar5 != 0)) {
    pEVar6 = *(EVP_CIPHER_CTX **)(this + 0x30);
    pEVar3 = EVP_aes_256_ecb();
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
    iVar5 = EVP_DecryptInit_ex(pEVar6,pEVar3,(ENGINE *)0x0,puVar4,(uchar *)0x0);
    if ((iVar5 != 0) &&
       (iVar5 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x30),0), iVar5 != 0)) {
      bVar1 = false;
      goto LAB_0038f6dc;
    }
  }
  bVar1 = true;
LAB_0038f6dc:
  if (bVar1) {
    this[0x28] = (AES_KeyWrap_Cipher_OpenSSL)0x1;
    LogErrors(DAT_006717f0);
  }
  return;
}
