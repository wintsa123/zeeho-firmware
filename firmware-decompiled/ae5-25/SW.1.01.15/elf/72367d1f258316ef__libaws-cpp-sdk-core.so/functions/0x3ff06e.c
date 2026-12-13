// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3ff06e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_host_address*>::move_iterator(aws_host_address*) */

move_iterator<aws_host_address*> * __thiscall
std::move_iterator<aws_host_address*>::move_iterator
          (move_iterator<aws_host_address*> *this,aws_host_address *param_1)

{
  *(aws_host_address **)this = param_1;
  return this;
}
