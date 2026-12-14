// 功能：从保存 std::function<void()>* 的 deque 任务队列头部弹出元素：单节点时走 _M_pop_front_aux 释放节点，否则推进起始迭代器并减少元素数。
// 名称：pop_front
// 地址：0x3c11b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::pop_front() */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::pop_front
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  if (*(int *)(this + 8) == *(int *)(this + 0x10) + -4) {
    _M_pop_front_aux(this);
  }
  else {
    allocator_traits<std::allocator<std::function<void()>*>>::destroy<std::function<void()>*>
              ((allocator *)this,*(function ***)(this + 8));
    *(int *)(this + 8) = *(int *)(this + 8) + 4;
  }
  return;
}
