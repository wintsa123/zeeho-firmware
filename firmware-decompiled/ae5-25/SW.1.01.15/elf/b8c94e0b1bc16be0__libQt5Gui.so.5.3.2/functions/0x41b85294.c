// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b85294
// 地址：0x41b85294
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85294(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x38) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x38));
  }
  if (*(void **)((int)param_1 + 0x2c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2c));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x14));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  operator_delete(param_1);
  return;
}
