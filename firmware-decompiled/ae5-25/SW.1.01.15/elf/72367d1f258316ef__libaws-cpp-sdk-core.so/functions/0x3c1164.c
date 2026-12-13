// 功能：deque：返回元素数量。
// 名称：size
// 地址：0x3c1164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::size() const */

undefined4 __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::size
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  undefined4 uVar1;

  uVar1 = std::operator-(this + 0x18,this + 8);
  return uVar1;
}
