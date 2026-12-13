// 功能：功能未能确认；可见将 param_1 写入 this 偏移 0x38 处的操作。
// 名称：Free
// 地址：0x3e5c1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<52>::Free(void*) */

void __thiscall Aws::External::tinyxml2::MemPoolT<52>::Free(MemPoolT<52> *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + -1;
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x38);
    *(void **)(this + 0x38) = param_1;
  }
  return;
}
