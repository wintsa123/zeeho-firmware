// 功能：通过过程链接表转发对 Aws::Utils::Outcome::GetResult 的调用。
// 名称：GetResult
// 地址：0x2eae6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  GetResult(this);
  return;
}
