// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x3f0ea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_credentials_provider**>::base() const */

undefined4 __thiscall
std::move_iterator<aws_credentials_provider**>::base
          (move_iterator<aws_credentials_provider**> *this)

{
  return *(undefined4 *)this;
}
