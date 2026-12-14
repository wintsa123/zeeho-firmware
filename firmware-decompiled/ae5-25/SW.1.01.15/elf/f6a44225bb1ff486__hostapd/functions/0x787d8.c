// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000787d8
// 地址：0x787d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000787d8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000787d8(*(undefined4 *)((int)param_1 + 0x18));
  FUN_000787d8(*(undefined4 *)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
