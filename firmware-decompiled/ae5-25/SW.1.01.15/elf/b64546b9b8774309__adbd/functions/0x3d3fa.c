// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d3fa
// 地址：0x3d3fa
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003d3fa(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      memset(*(void **)(param_1 + 4),0,*(size_t *)(param_1 + 8));
      FUN_0002a054(*(undefined4 *)(param_1 + 4));
    }
    FUN_0002a054(param_1);
  }
  return;
}
