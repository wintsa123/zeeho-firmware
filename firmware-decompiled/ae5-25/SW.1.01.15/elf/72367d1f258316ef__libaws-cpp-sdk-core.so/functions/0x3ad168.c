// 功能：构造 HMACRAIIGuard 对象。
// 名称：HMACRAIIGuard
// 地址：0x3ad168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::HMACRAIIGuard::HMACRAIIGuard() */

HMACRAIIGuard * __thiscall Aws::Utils::Crypto::HMACRAIIGuard::HMACRAIIGuard(HMACRAIIGuard *this)

{
  undefined4 uVar1;

  uVar1 = HMAC_CTX_new();
  *(undefined4 *)this = uVar1;
  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_ctx != nullptr",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                  ,0x1af,"Aws::Utils::Crypto::HMACRAIIGuard::HMACRAIIGuard()");
  }
  return this;
}
