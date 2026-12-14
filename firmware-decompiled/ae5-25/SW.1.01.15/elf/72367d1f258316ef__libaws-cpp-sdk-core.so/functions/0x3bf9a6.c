// 功能：弹出 MemPoolT<56>::Block* 数组末尾元素并递增/递减长度计数，用于池析构时遍历释放块。
// 名称：Pop
// 地址：0x3bf9a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*, 10>::Pop() */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10>::Pop
          (DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10> *this)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return *(undefined4 *)(*(int *)(this + 0x30) * 4 + *(int *)this);
}
