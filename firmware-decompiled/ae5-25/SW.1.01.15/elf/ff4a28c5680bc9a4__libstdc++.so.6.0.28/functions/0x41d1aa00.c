// 功能：实现 unique：处理相关业务逻辑；根据条件分支处理。
// 名称：unique
// 地址：0x41d1aa00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::unique() const */

bool __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
::unique(__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(this + 4) != 0) {
    bVar1 = *(int *)(*(int *)(this + 4) + 4) == 1;
  }
  return bVar1;
}
