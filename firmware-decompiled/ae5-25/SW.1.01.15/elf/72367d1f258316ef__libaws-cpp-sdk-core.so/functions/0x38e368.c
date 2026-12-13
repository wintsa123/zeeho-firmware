// 功能：功能未能确认；可见对 OpenSSLCipher::CheckKeyAndIVLength、EVP_aes_256_ctr 的调用。
// 名称：InitCipher
// 地址：0x38e368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::InitCipher() */

void __thiscall Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::InitCipher(AES_CTR_Cipher_OpenSSL *this)

{
  bool bVar1;
  char cVar2;
  EVP_CIPHER *pEVar3;
  uchar *puVar4;
  uchar *puVar5;
  int iVar6;
  EVP_CIPHER_CTX *pEVar7;

  if ((this[0x28] == (AES_CTR_Cipher_OpenSSL)0x0) &&
     (cVar2 = OpenSSLCipher::CheckKeyAndIVLength
                        ((OpenSSLCipher *)this,KeyLengthBits >> 3,BlockSizeBytes), cVar2 == '\x01'))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  pEVar7 = *(EVP_CIPHER_CTX **)(this + 0x2c);
  pEVar3 = EVP_aes_256_ctr();
  puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
  puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x10));
  iVar6 = EVP_EncryptInit_ex(pEVar7,pEVar3,(ENGINE *)0x0,puVar4,puVar5);
  if ((iVar6 != 0) &&
     (iVar6 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x2c),0), iVar6 != 0)) {
    pEVar7 = *(EVP_CIPHER_CTX **)(this + 0x30);
    pEVar3 = EVP_aes_256_ctr();
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
    puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x10))
    ;
    iVar6 = EVP_DecryptInit_ex(pEVar7,pEVar3,(ENGINE *)0x0,puVar4,puVar5);
    if ((iVar6 != 0) &&
       (iVar6 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x30),0), iVar6 != 0)) {
      bVar1 = false;
      goto LAB_0038e440;
    }
  }
  bVar1 = true;
LAB_0038e440:
  if (bVar1) {
    this[0x28] = (AES_CTR_Cipher_OpenSSL)0x1;
    LogErrors(DAT_006717e8);
  }
  return;
}
