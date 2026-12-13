// 功能：功能未能确认；可见对 GetUnderlyingData、GetLength 的调用。
// 名称：Zero
// 地址：0x33da58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::Zero() */

void __thiscall Aws::Utils::CryptoBuffer::Zero(CryptoBuffer *this)

{
  int iVar1;
  uchar *puVar2;
  uint uVar3;

  iVar1 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)this);
  if (iVar1 != 0) {
    puVar2 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)this);
    uVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
    Security::SecureMemClear(puVar2,uVar3);
  }
  return;
}
