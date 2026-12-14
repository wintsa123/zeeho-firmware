// 功能：向 const char* 指针动态数组追加一个指针元素，必要时扩容并递增长度。
// 名称：Push
// 地址：0x3b4320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char const*, 10>::Push(char const*) */

void __thiscall
Aws::External::tinyxml2::DynArray<char_const*,10>::Push
          (DynArray<char_const*,10> *this,char *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(char **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
