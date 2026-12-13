// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3ebf7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::JsonView*>::move_iterator(Aws::Crt::JsonView*) */

move_iterator<Aws::Crt::JsonView*> * __thiscall
std::move_iterator<Aws::Crt::JsonView*>::move_iterator
          (move_iterator<Aws::Crt::JsonView*> *this,JsonView *param_1)

{
  *(JsonView **)this = param_1;
  return this;
}
