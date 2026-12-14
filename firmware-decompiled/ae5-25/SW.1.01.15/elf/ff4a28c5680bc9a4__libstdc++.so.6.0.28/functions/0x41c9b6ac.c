// 功能：实现 __cxa_free_exception：清理、释放相关资源或注销对象；调用 FUN_41c9b4bc、free，操作全局量 DAT_41d691c0、DAT_41d691c4，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_free_exception
// 地址：0x41c9b6ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_free_exception(int param_1)

{
  void *__ptr;

  __ptr = (void *)(param_1 + -0x80);
  if (DAT_41d691c0 < __ptr) {
    if (__ptr < (void *)((int)DAT_41d691c0 + DAT_41d691c4)) {
      FUN_41c9b4bc();
      return;
    }
  }
  free(__ptr);
  return;
}
