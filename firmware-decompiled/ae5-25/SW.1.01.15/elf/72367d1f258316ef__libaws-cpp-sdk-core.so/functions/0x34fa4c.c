// 功能：GenerateIV：调用 GenerateXRandomBytes 生成指定长度 IV；长度为 0 时按日志级别输出 'Unable to generate iv of length N'；param_2 为真时将后 1/4 区间清零并把末字节置为 1（测试 IV）。
// 名称：GenerateIV
// 地址：0x34fa4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::GenerateIV(unsigned int, bool) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::GenerateIV(SymmetricCipher *this,uint param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  undefined1 *puVar3;
  ostringstream aoStack_e4 [200];
  int *local_1c;
  uint local_18;
  uint local_14;

  GenerateXRandomBytes((Crypto *)this,param_1,param_2);
  iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
  if (iVar2 == 0) {
    local_1c = (int *)Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      this_00 = std::operator<<((ostream *)aoStack_e4,"Unable to generate iv of length ");
      std::ostream::operator<<(this_00,param_1);
      (**(code **)(*local_1c + 0x14))(local_1c,2,PTR_s_Cipher_006715d0,aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
  }
  else if (param_2) {
    local_18 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
    local_14 = (local_18 >> 2) + (local_18 >> 1);
    while (iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this),
          local_14 < iVar2 - 1U) {
      puVar3 = (undefined1 *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)this,local_14)
      ;
      *puVar3 = 0;
      local_14 = local_14 + 1;
    }
    puVar3 = (undefined1 *)
             Array<unsigned_char>::operator[]((Array<unsigned_char> *)this,local_18 - 1);
    *puVar3 = 1;
  }
  return this;
}
