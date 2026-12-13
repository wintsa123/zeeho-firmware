// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x41d2ac44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr(decltype(nullptr)) */

void std::
     __shared_ptr<std::filesystem::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
     ::__shared_ptr(_func_decltype_nullptr *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
