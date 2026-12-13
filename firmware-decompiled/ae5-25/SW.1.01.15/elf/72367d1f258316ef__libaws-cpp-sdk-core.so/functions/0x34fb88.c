// 功能：功能未能确认；可见对 GenerateXRandomBytes、GetLength 的调用。
// 名称：GenerateKey
// 地址：0x34fb88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::GenerateKey(unsigned int) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::GenerateKey(SymmetricCipher *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  ostringstream aoStack_dc [200];
  int *local_14;

  GenerateXRandomBytes((Crypto *)this,param_1,false);
  iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
  if (iVar2 == 0) {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_dc);
      this_00 = std::operator<<((ostream *)aoStack_dc,"Unable to generate key of length ");
      std::ostream::operator<<(this_00,param_1);
      (**(code **)(*local_14 + 0x14))(local_14,2,PTR_s_Cipher_006715d0,aoStack_dc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
    }
  }
  return this;
}
