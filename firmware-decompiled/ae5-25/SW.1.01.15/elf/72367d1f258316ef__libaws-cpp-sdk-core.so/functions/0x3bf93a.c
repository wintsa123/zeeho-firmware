// 功能：从 MemPoolT<40>::Block* 数组弹出最后一个块指针并缩短数组长度。
// 名称：Pop
// 地址：0x3bf93a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*, 10>::Pop() */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10>::Pop
          (DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10> *this)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return *(undefined4 *)(*(int *)(this + 0x30) * 4 + *(int *)this);
}
