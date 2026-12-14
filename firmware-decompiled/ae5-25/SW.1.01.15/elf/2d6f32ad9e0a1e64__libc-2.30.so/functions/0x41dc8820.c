// 功能：实现 mcheck：处理相关业务逻辑；调用 malloc、free，操作全局量 DAT_41e62eb0、DAT_41e61758，根据条件分支处理，返回处理结果。
// 名称：mcheck
// 地址：0x41dc8820
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mcheck(int param_1)

{
  void *__ptr;

  if (param_1 == 0) {
    param_1 = 0x41dc8285;
  }
  DAT_41e62eb0 = param_1;
  if (0 < DAT_41e61758) {
    return -(uint)(DAT_41e62eac == 0);
  }
  if (DAT_41e62eac == 0) {
    __ptr = malloc(0);
    free(__ptr);
    DAT_41e62ec8 = __realloc_hook;
    DAT_41e62ec4 = __free_hook;
    __free_hook = 0x41dc8575;
    DAT_41e62ec0 = __malloc_hook;
    __malloc_hook = &LAB_41dc84a0_1;
    DAT_41e62ebc = __memalign_hook;
    __memalign_hook = 0x41dc83a1;
    DAT_41e62eac = 1;
    __realloc_hook = 0x41dc8649;
    return 0;
  }
  return 0;
}
