// 功能：KeyWrapAlgorithmMapper::GetNameForKeyWrapAlgorithm：按枚举 0..3 分别返回 'kms'、'kms+context'、'AESWrap'、'AES/GCM'，越界值触发断言。
// 名称：GetNameForKeyWrapAlgorithm[abi:cxx11]
// 地址：0x352974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetNameForKeyWrapAlgorithm[abi:cxx11](Aws::Utils::Crypto::KeyWrapAlgorithm)
    */

KeyWrapAlgorithmMapper * __thiscall
Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetNameForKeyWrapAlgorithm_abi_cxx11_
          (KeyWrapAlgorithmMapper *this,undefined4 param_2)

{
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [8];

  switch(param_2) {
  case 0:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"kms",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"kms+context",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"AESWrap",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"AES/GCM",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/KeyWrapAlgorithm.cpp"
                  ,0x3d,
                  "Aws::String Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetNameForKeyWrapAlgorithm(Aws::Utils::Crypto::KeyWrapAlgorithm)"
                 );
  }
  return this;
}
