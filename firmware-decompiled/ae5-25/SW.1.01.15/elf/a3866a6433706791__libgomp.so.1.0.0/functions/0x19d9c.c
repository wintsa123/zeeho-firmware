// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、FUN_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。
// 名称：FUN_00019d9c
// 地址：0x19d9c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019d9c(size_t param_1)

{
  void *pvVar1;

  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}
