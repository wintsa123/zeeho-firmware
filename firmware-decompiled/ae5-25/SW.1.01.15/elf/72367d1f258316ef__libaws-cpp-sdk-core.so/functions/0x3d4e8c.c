// 功能：构造 _Deque_iterator 对象。
// 名称：_Deque_iterator
// 地址：0x3d4e8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&, std::function<void
   ()>**>::_Deque_iterator() */

_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**> * __thiscall
std::_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
_Deque_iterator(_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
                *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
