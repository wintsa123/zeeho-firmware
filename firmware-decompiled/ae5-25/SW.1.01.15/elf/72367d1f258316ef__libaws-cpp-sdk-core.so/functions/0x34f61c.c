// 功能：功能未能确认；可见对 Outcome、Array 的调用。
// 名称：GetHash
// 地址：0x34f61c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32CImpl::GetHash() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * Aws::Utils::Crypto::CRC32CImpl::GetHash(void)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool> *in_r0;
  type *ptVar1;
  int in_r1;
  Array aAStack_18 [12];
  Array *local_c;

  FUN_0034ec30(aAStack_18,*(undefined4 *)(in_r1 + 4));
  local_c = aAStack_18;
  ptVar1 = std::move<Aws::Utils::Array<unsigned_char>const&>(local_c);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome(in_r0,(Array *)ptVar1);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_18);
  return in_r0;
}
