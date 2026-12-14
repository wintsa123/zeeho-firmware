// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00057558、FUN_00045f6c、FUN_000466b8、close、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004671a
// 地址：0x4671a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004671a(void *param_1)

{
  FUN_00057558(*(undefined4 *)((int)param_1 + 0x20));
  FUN_00045f6c(param_1,0);
  FUN_000466b8(param_1,0x22,0);
  FUN_000466b8(param_1,0x23,0);
  if (-1 < *(int *)((int)param_1 + 0x1c)) {
    close(*(int *)((int)param_1 + 0x1c));
  }
  if (-1 < *(int *)((int)param_1 + 0x18)) {
    close(*(int *)((int)param_1 + 0x18));
  }
  free(*(void **)((int)param_1 + 0x28));
  free(*(void **)((int)param_1 + 0x30));
  free(param_1);
  return;
}
