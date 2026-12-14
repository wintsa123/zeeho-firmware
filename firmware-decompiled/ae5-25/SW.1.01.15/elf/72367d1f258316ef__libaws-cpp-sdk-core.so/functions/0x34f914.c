// 功能：GenerateXRandomBytes：构造指定长度 CryptoBuffer 并取全局 SecureRandomBytes 通过虚接口填充；param_2 为真时只填充 3/4 长度（测试模式），随机源无效时记录 'Random Number generation failed. Abort all crypto operations.' 并断言失败。
// 名称：GenerateXRandomBytes
// 地址：0x34f914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::GenerateXRandomBytes(unsigned int, bool) */

Crypto * __thiscall Aws::Utils::Crypto::GenerateXRandomBytes(Crypto *this,uint param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  SecureRandomBytes *this_00;
  code *pcVar5;
  ostringstream aoStack_e8 [200];
  Crypto aCStack_20 [8];
  int *local_18;
  uint local_14;

  CreateSecureRandomBytesImplementation(aCStack_20);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)this,param_1);
  if (param_2) {
    iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
    local_14 = (uint)(iVar2 * 3) >> 2;
  }
  else {
    local_14 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
  }
  piVar3 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aCStack_20);
  pcVar5 = *(code **)(*piVar3 + 8);
  uVar4 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)this);
  (*pcVar5)(piVar3,uVar4,local_14);
  this_00 = (SecureRandomBytes *)
            std::
            __shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*((__shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)aCStack_20);
  bVar1 = SecureRandomBytes::operator_cast_to_bool(this_00);
  if (bVar1) {
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)aCStack_20);
    return this;
  }
  local_18 = (int *)Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    std::operator<<((ostream *)aoStack_e8,
                    "Random Number generation failed. Abort all crypto operations.");
    (**(code **)(*local_18 + 0x14))(local_18,1,PTR_s_Cipher_006715d0,aoStack_e8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("false",
                "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/Cipher.cpp"
                ,0x4a,
                "Aws::Utils::CryptoBuffer Aws::Utils::Crypto::GenerateXRandomBytes(size_t, bool)");
}
