// 功能：调用 __deque_buf_size 并返回其结果。
// 名称：_S_buffer_size
// 地址：0x3cfb68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&, std::function<void
   ()>**>::_S_buffer_size() */

undefined4
std::_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
_S_buffer_size(void)

{
  undefined4 uVar1;

  uVar1 = __deque_buf_size(4);
  return uVar1;
}
