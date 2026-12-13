// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：EnsureCapacity
// 地址：0x3bf398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char, 20>::EnsureCapacity(int) */

void __thiscall
Aws::External::tinyxml2::DynArray<char,20>::EnsureCapacity(DynArray<char,20> *this,int param_1)

{
  char *__dest;

  if (*(int *)(this + 0x18) < param_1) {
    __dest = NewArray<char>(param_1 << 1,DAT_00671758);
    memcpy(__dest,*(void **)this,*(size_t *)(this + 0x1c));
    if (*(DynArray<char,20> **)this != this + 4) {
      DeleteArray<char>(*(char **)this);
    }
    *(char **)this = __dest;
    *(int *)(this + 0x18) = param_1 << 1;
  }
  return;
}
