// 功能：功能未能确认；可见对 EnsureCapacity 的调用。
// 名称：PushArr
// 地址：0x3b42e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char, 20>::PushArr(int) */

int __thiscall
Aws::External::tinyxml2::DynArray<char,20>::PushArr(DynArray<char,20> *this,int param_1)

{
  int iVar1;

  EnsureCapacity(this,param_1 + *(int *)(this + 0x1c));
  iVar1 = *(int *)(this + 0x1c);
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + param_1;
  return *(int *)this + iVar1;
}
