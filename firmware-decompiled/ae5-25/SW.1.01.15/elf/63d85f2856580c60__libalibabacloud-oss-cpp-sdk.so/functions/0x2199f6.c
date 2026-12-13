// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2199f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::thread*>::move_iterator(std::thread*) */

move_iterator<std::thread*> * __thiscall
std::move_iterator<std::thread*>::move_iterator(move_iterator<std::thread*> *this,thread *param_1)

{
  *(thread **)this = param_1;
  return this;
}
