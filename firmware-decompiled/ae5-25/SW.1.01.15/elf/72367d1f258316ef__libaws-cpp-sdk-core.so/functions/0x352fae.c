// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x352fae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>::Outcome() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
  this[0xc] = (Outcome<Aws::Utils::Array<unsigned_char>,bool>)0x0;
  this[0xd] = (Outcome<Aws::Utils::Array<unsigned_char>,bool>)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
