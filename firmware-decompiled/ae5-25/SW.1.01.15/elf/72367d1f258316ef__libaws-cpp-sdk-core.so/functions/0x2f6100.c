// 功能：通过过程链接表转发对 Aws::Utils::Outcome::operator= 的调用。
// 名称：operator=
// 地址：0x2f6100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this,Outcome *param_1)

{
  operator=(this,param_1);
  return;
}
