// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000112ec
// 地址：0x112ec
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void FUN_000112ec(int param_1)

{
  *(undefined4 *)(param_1 + 0x3a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3ac) = 1000000;
  *(undefined4 *)(param_1 + 0x3b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  if (*(void **)(param_1 + 0x24) == (void *)0x0) {
    return;
  }
  memset(*(void **)(param_1 + 0x24),0,*(int *)(param_1 + 0x94) * *(int *)(param_1 + 0x90) * 4);
  return;
}
