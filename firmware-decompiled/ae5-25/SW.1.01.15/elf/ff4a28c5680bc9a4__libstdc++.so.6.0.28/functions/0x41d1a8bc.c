// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x41d1a8bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr(std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>&&) */

void __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
::__shared_ptr(__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
               *this,__shared_ptr *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
