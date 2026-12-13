// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<int,int>
// 地址：0x99d7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<int>::construct<int,int>
          (new_allocator<int> *this,int *param_1,int *param_2)

{
  construct<int,int>(this,param_1,param_2);
  return;
}
