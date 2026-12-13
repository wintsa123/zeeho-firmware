// 功能：功能未能确认；可见对 EnsureCapacity 的调用。
// 名称：Push
// 地址：0x3b3ae6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char, 20>::Push(char) */

void __thiscall
Aws::External::tinyxml2::DynArray<char,20>::Push(DynArray<char,20> *this,char param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x1c) + 1);
  *(char *)(*(int *)this + *(int *)(this + 0x1c)) = param_1;
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
  return;
}
