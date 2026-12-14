// 功能：ContentCryptoSchemeMapper::GetContentCryptoSchemeForName：对名称做 HashString，与三个预置哈希比较返回 0/1/2（AES/CBC/PKCS5Padding、AES/CTR/NoPadding、AES/GCM/NoPadding），未知名称断言失败。
// 名称：GetContentCryptoSchemeForName
// 地址：0x34ff48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetContentCryptoSchemeForName(std::__cxx11::string
   const&) */

undefined4
Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetContentCryptoSchemeForName(string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = HashingUtils::HashString(pcVar1);
  if (iVar2 == DAT_00688e34) {
    uVar3 = 0;
  }
  else if (iVar2 == DAT_00688e38) {
    uVar3 = 1;
  }
  else {
    if (iVar2 != DAT_00688e3c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/ContentCryptoScheme.cpp"
                    ,0x27,
                    "Aws::Utils::Crypto::ContentCryptoScheme Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetContentCryptoSchemeForName(const String&)"
                   );
    }
    uVar3 = 2;
  }
  return uVar3;
}
