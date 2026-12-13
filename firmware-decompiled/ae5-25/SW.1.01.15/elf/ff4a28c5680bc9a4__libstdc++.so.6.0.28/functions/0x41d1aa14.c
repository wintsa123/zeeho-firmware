// 功能：__shared_ptr：读取共享引用计数。
// 名称：use_count
// 地址：0x41d1aa14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::use_count() const */

undefined4 __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
::use_count(__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
            *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + 4);
  }
  return uVar1;
}
