// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<int,int>
// 地址：0xcf28a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<int>::construct<int, int>(int*, int&&) */

void __thiscall
__gnu_cxx::new_allocator<int>::construct<int,int>
          (new_allocator<int> *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = std::forward<int>((type *)param_2);
  iVar2 = *piVar1;
  piVar1 = operator_new(4,param_1);
  *piVar1 = iVar2;
  return;
}
