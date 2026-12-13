// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0xfa5ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<int, std::allocator<int> >::_M_create_storage(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_create_storage
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_000f75b4();
  }
  *(int *)this = iVar1;
  *(int *)(this + 4) = iVar1;
  *(uint *)(this + 8) = iVar1 + param_1 * 4;
  return;
}
