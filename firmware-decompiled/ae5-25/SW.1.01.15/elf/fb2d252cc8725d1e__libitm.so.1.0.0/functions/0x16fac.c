// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00016f94、posix_memalign，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理，返回处理结果。
// 名称：FUN_00016fac
// 地址：0x16fac
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00016fac(size_t param_1,int param_2)

{
  int iVar1;
  void *local_c;

  if (param_2 == 0) {
    local_c = malloc(param_1);
    if (local_c == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes",param_1);
    }
  }
  else {
    iVar1 = posix_memalign(&local_c,0x40,param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes aligned on cache line",param_1);
    }
  }
  return local_c;
}
