// 功能：CleanupCrypto：依次检查全部全局加密工厂 shared_ptr，非空时将其 reset 释放，清空 MD5、CRC32、CRC32C、SHA1、SHA256、HMAC、AES 系列与 SecureRandomFactory/SecureRandomBytes 状态。
// 名称：CleanupCrypto
// 地址：0x354a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CleanupCrypto() */

void Aws::Utils::Crypto::CleanupCrypto(void)

{
  bool bVar1;
  __shared_ptr *p_Var2;
  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var3;
  int *piVar4;
  shared_ptr<Aws::Utils::Crypto::HashFactory> *psVar5;
  __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  shared_ptr<Aws::Utils::Crypto::HMACFactory> *this_00;
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var6;
  shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *psVar7;
  shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *this_01;
  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_02;
  shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *this_03;
  shared_ptr asStack_70 [8];
  shared_ptr asStack_68 [8];
  shared_ptr asStack_60 [8];
  shared_ptr asStack_58 [8];
  shared_ptr asStack_50 [8];
  shared_ptr asStack_48 [8];
  shared_ptr asStack_40 [8];
  shared_ptr asStack_38 [8];
  shared_ptr asStack_30 [8];
  shared_ptr asStack_28 [8];
  shared_ptr asStack_20 [8];
  shared_ptr asStack_18 [12];

  p_Var2 = (__shared_ptr *)FUN_00353eb4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_00353eb4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353eb4();
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_70);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_70);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)asStack_70);
  }
  p_Var2 = (__shared_ptr *)FUN_00353fc4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353f3c();
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_68);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_68);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)asStack_68);
  }
  p_Var2 = (__shared_ptr *)FUN_00353fc4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353fc4();
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_60);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_60);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)asStack_60);
  }
  p_Var2 = (__shared_ptr *)FUN_0035404c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035404c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_0035404c();
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_58);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_58);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)asStack_58);
  }
  p_Var2 = (__shared_ptr *)FUN_003540d4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003540d4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_003540d4();
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_50);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_50);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)asStack_50);
  }
  p_Var2 = (__shared_ptr *)FUN_0035415c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    this = (__shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
            *)FUN_0035415c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    this_00 = (shared_ptr<Aws::Utils::Crypto::HMACFactory> *)FUN_0035415c();
    std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_48);
    std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::operator=(this_00,asStack_48);
    std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::HMACFactory> *)asStack_48);
  }
  p_Var2 = (__shared_ptr *)FUN_003541e4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003541e4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0x1c))(piVar4);
    psVar7 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003541e4();
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_40);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar7,asStack_40);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)asStack_40);
  }
  p_Var2 = (__shared_ptr *)FUN_0035426c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035426c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0x1c))(piVar4);
    psVar7 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_0035426c();
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_38);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar7,asStack_38);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)asStack_38);
  }
  p_Var2 = (__shared_ptr *)FUN_003542f4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003542f4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0x1c))(piVar4);
    psVar7 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003542f4();
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_30);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar7,asStack_30);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)asStack_30);
  }
  p_Var2 = (__shared_ptr *)FUN_0035437c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035437c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0x1c))(piVar4);
    psVar7 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_0035437c();
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_28);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar7,asStack_28);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)asStack_28);
  }
  p_Var2 = (__shared_ptr *)FUN_00354404();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    this_01 = (shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)FUN_0035448c();
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::shared_ptr
              ((_func_decltype_nullptr *)asStack_20);
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::operator=(this_01,asStack_20);
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)asStack_20);
    this_02 = (__shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
               *)FUN_00354404();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this_02);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    this_03 = (shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)FUN_00354404();
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::shared_ptr
              ((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::operator=(this_03,asStack_18);
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)asStack_18);
  }
  return;
}
