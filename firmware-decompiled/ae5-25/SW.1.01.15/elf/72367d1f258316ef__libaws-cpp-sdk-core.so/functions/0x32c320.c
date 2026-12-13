// 功能：原样返回传入的 this。
// 名称：GetResult
// 地址：0x32c320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>::GetResult() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  return this;
}
