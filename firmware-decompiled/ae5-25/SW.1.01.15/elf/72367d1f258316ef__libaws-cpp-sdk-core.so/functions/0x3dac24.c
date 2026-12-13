// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3dac24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Utils::Threading::ThreadTask**>::move_iterator(Aws::Utils::Threading::ThreadTask**)
    */

move_iterator<Aws::Utils::Threading::ThreadTask**> * __thiscall
std::move_iterator<Aws::Utils::Threading::ThreadTask**>::move_iterator
          (move_iterator<Aws::Utils::Threading::ThreadTask**> *this,ThreadTask **param_1)

{
  *(ThreadTask ***)this = param_1;
  return this;
}
