// 功能：功能未能确认；可见对 GetLength 的调用。
// 名称：operator^
// 地址：0x33d9e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::CryptoBuffer const&) */

CryptoBuffer * __thiscall
Aws::Utils::CryptoBuffer::operator^(CryptoBuffer *this,CryptoBuffer *param_1)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
  local_1c = Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1);
  puVar2 = std::min<unsigned_int>(&local_20,&local_1c);
  local_18 = *puVar2;
  for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
    pbVar3 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,local_14);
    bVar1 = *pbVar3;
    pbVar3 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)this,local_14);
    *pbVar3 = *pbVar3 ^ bVar1;
  }
  return this;
}
