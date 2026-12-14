// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00015f00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015f3a
// 地址：0x15f3a
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00015f3a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_00015f00(param_1);
  }
  free(param_1);
  return;
}
