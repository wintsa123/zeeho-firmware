// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000202fa、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096724
// 地址：0x96724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096724(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x40),*(undefined4 *)((int)param_1 + 0x44));
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  free(param_1);
  return;
}
