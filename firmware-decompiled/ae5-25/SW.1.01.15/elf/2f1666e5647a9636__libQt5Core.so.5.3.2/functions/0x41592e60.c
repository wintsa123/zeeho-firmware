// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41592e60
// 地址：0x41592e60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592e60(int param_1,int param_2)

{
  void *pvVar1;
  size_t __size;

  if (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x14) + param_2) {
    __size = param_2 + *(int *)(param_1 + 0x10) * 2;
    *(size_t *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)(param_1 + 0xc),__size);
    *(void **)(param_1 + 0xc) = pvVar1;
  }
  *(int *)(param_1 + 0x14) = param_2 + *(int *)(param_1 + 0x14);
  return;
}
