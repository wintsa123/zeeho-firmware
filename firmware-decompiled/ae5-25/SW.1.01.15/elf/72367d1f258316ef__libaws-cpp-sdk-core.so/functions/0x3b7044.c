// 功能：原样返回传入的 this。
// 名称：GetResult
// 地址：0x3b7044
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<std::iostream >, bool>::GetResult() */

Outcome<std::shared_ptr<std::iostream>,bool> * __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::GetResult
          (Outcome<std::shared_ptr<std::iostream>,bool> *this)

{
  return this;
}
