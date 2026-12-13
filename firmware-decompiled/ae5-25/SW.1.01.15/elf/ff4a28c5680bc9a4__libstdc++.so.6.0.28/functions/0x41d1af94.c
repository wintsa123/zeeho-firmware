// 功能：返回表达式 *(undefined1 *)(*(int *)this + 0x29) 的值。
// 名称：recursion_pending
// 地址：0x41d1af94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::recursion_pending() const */

undefined1 __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::recursion_pending
          (recursive_directory_iterator *this)

{
  return *(undefined1 *)(*(int *)this + 0x29);
}
