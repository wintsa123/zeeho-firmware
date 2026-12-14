// 功能：默认分配器的内存申请包装：调用 malloc 申请指定字节，失败向 stderr 输出并 abort。
// 名称：FUN_00559914
// 地址：0x559914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00559914(undefined4 param_1,size_t param_2)

{
  void *pvVar1;

  pvVar1 = malloc(param_2);
  if (pvVar1 == (void *)0x0) {
    fwrite("malloc failed to allocate memory",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return pvVar1;
}
