// 功能：通过过程链接表转发对 Aws::Utils::Outcome::IsSuccess 的调用。
// 名称：IsSuccess
// 地址：0x2f2d88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::IsSuccess
          (Outcome<std::shared_ptr<std::iostream>,bool> *this)

{
  IsSuccess(this);
  return;
}
