// 功能：通过过程链接表转发对 Aws::Utils::Outcome::Outcome 的调用。
// 名称：Outcome
// 地址：0x2ff004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome
          (Outcome<std::shared_ptr<std::iostream>,bool> *this,shared_ptr *param_1)

{
  Outcome(this,param_1);
  return;
}
