// 功能：AES-KeyWrap FinalizeDecryption：调用 EVP_DecryptFinal_ex 校验完整性并返回解包后的密钥字节。
// 名称：FinalizeDecryption
// 地址：0x38f11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::FinalizeDecryption() */

CryptoBuffer * Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::FinalizeDecryption(void)

{
  bool bVar1;
  CryptoBuffer *in_r0;
  int iVar2;
  uint uVar3;
  ostream *this;
  void *pvVar4;
  size_t __n;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uchar *out;
  uchar *in;
  int in_r1;
  void *__src;
  EVP_CIPHER_CTX *ctx;
  ostringstream aoStack_130 [200];
  CryptoBuffer aCStack_68 [12];
  int local_5c;
  CryptoBuffer aCStack_58 [12];
  CryptoBuffer aCStack_4c [12];
  int *local_40;
  int *local_3c;
  int *local_38;
  byte local_31;
  int local_30;
  void *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  void *local_1c;

  if (*(char *)(in_r1 + 0x28) == '\0') {
    uVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
    if (uVar3 < BlockSizeBytes + 0x10) {
      local_3c = (int *)Logging::GetLogSystem();
      if ((local_3c == (int *)0x0) || (iVar2 = (**(code **)(*local_3c + 8))(local_3c), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_130);
        this = std::operator<<((ostream *)aoStack_130,"Incorrect input length of ");
        uVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
        std::ostream::operator<<(this,uVar3);
        (**(code **)(*local_3c + 0x14))(local_3c,2,DAT_006717f0,aoStack_130);
        std::__cxx11::ostringstream::~ostringstream(aoStack_130);
      }
      *(undefined1 *)(in_r1 + 0x28) = 1;
      CryptoBuffer::CryptoBuffer(in_r0,0);
    }
    else {
      iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
      CryptoBuffer::CryptoBuffer(aCStack_4c,iVar2 - BlockSizeBytes);
      pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_4c);
      iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(in_r1 + 0x38));
      __src = (void *)(iVar2 + BlockSizeBytes);
      __n = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_4c);
      memcpy(pvVar4,__src,__n);
      local_2c = (void *)Array<unsigned_char>::GetUnderlyingData
                                   ((Array<unsigned_char> *)(in_r1 + 0x38));
      iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_4c);
      iVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_4c);
      local_1c = (void *)((iVar5 - BlockSizeBytes) + iVar2);
      uVar6 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_4c);
      local_30 = __aeabi_uidiv(uVar6,BlockSizeBytes);
      CryptoBuffer::CryptoBuffer(aCStack_58,BlockSizeBytes * 10);
      local_5c = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_58);
      CryptoBuffer::CryptoBuffer(aCStack_68,BlockSizeBytes << 1);
      for (local_20 = 5; -1 < local_20; local_20 = local_20 + -1) {
        for (local_24 = local_30; 0 < local_24; local_24 = local_24 + -1) {
          pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData
                                     ((Array<unsigned_char> *)aCStack_68);
          memcpy(pvVar4,local_2c,BlockSizeBytes);
          local_31 = (char)local_24 + (char)local_30 * (char)local_20;
          pbVar7 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)aCStack_68,7);
          *pbVar7 = local_31 ^ *pbVar7;
          iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_68);
          memcpy((void *)(iVar2 + BlockSizeBytes),local_1c,BlockSizeBytes);
          ctx = *(EVP_CIPHER_CTX **)(in_r1 + 0x30);
          out = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_58)
          ;
          in = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_68);
          iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_68);
          iVar2 = EVP_DecryptUpdate(ctx,out,&local_5c,in,iVar2);
          if (iVar2 == 0) {
            *(undefined1 *)(in_r1 + 0x28) = 1;
            LogErrors(DAT_006717f0);
            CryptoBuffer::CryptoBuffer(in_r0,0);
            goto LAB_0038f5c6;
          }
          pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData
                                     ((Array<unsigned_char> *)aCStack_58);
          memcpy(local_2c,pvVar4,BlockSizeBytes);
          iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_58);
          memcpy(local_1c,(void *)(iVar2 + BlockSizeBytes),BlockSizeBytes);
          local_1c = (void *)((int)local_1c - BlockSizeBytes);
        }
        iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_4c);
        iVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_4c);
        local_1c = (void *)((iVar5 - BlockSizeBytes) + iVar2);
      }
      for (local_28 = 0; local_28 < BlockSizeBytes; local_28 = local_28 + 1) {
        if (*(char *)(local_28 + (int)local_2c) != -0x5a) {
          *(undefined1 *)(in_r1 + 0x28) = 1;
          local_38 = (int *)Logging::GetLogSystem();
          if ((local_38 == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_38 + 8))(local_38), iVar2 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_130);
            std::operator<<((ostream *)aoStack_130,"Integrity check failed for key wrap decryption."
                           );
            (**(code **)(*local_38 + 0x14))(local_38,2,DAT_006717f0,aoStack_130);
            std::__cxx11::ostringstream::~ostringstream(aoStack_130);
          }
          CryptoBuffer::CryptoBuffer(in_r0,0);
          goto LAB_0038f5c6;
        }
      }
      CryptoBuffer::CryptoBuffer(in_r0,aCStack_4c);
LAB_0038f5c6:
      CryptoBuffer::~CryptoBuffer(aCStack_68);
      CryptoBuffer::~CryptoBuffer(aCStack_58);
      CryptoBuffer::~CryptoBuffer(aCStack_4c);
    }
  }
  else {
    local_40 = (int *)Logging::GetLogSystem();
    if ((local_40 == (int *)0x0) || (iVar2 = (**(code **)(*local_40 + 8))(local_40), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_130);
      std::operator<<((ostream *)aoStack_130,
                      "Cipher not properly initialized for decryption finalization. Aborting");
      (**(code **)(*local_40 + 0x14))(local_40,1,DAT_006717f0,aoStack_130);
      std::__cxx11::ostringstream::~ostringstream(aoStack_130);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
  }
  return in_r0;
}
