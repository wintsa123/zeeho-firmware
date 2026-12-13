// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3fc6d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__future_base::_State_baseV2>::~allocator() */

allocator<std::__future_base::_State_baseV2> * __thiscall
std::allocator<std::__future_base::_State_baseV2>::~allocator
          (allocator<std::__future_base::_State_baseV2> *this)

{
  __gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::~new_allocator
            ((new_allocator<std::__future_base::_State_baseV2> *)this);
  return this;
}
