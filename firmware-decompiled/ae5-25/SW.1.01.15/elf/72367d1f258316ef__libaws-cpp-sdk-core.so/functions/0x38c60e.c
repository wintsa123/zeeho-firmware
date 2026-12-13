// 功能：功能未能确认；可见对 Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：GetBytes
// 地址：0x38c60e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::GetBytes(unsigned char*, unsigned int) */

void __thiscall
Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::GetBytes
          (SecureRandomBytes_OpenSSLImpl *this,uchar *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_e0 [200];
  int *local_18;

  if (param_2 != 0) {
    if (param_1 == (uchar *)0x0) {
      local_18 = (int *)Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_e0);
        poVar3 = std::operator<<((ostream *)aoStack_e0,
                                 "Secure Random Bytes generator can\'t generate: ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
        std::operator<<(poVar3," bytes with nullptr buffer.");
        (**(code **)(*local_18 + 0x14))(local_18,1,DAT_006717e0,aoStack_e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("buffer",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                    ,0x94,
                    "virtual void Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::GetBytes(unsigned char*, size_t)"
                   );
    }
    iVar2 = RAND_bytes(param_1,param_2);
    if (iVar2 != 1) {
      this[4] = (SecureRandomBytes_OpenSSLImpl)0x1;
    }
  }
  return;
}
