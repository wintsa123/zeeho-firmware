// 功能：功能未能确认；可见对 Outcome 的调用。
// 名称：GetHash
// 地址：0x352eba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::PrecalculatedHash::GetHash() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> *
Aws::Utils::Crypto::PrecalculatedHash::GetHash(void)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool> *in_r0;
  int in_r1;

  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome(in_r0,(Outcome *)(in_r1 + 0x1c));
  return in_r0;
}
