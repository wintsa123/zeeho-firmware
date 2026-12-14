// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ac46a、FUN_00066894、free、FUN_00020f40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066b28
// 地址：0x66b28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066b28(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_000ac46a();
  FUN_00066894((int)param_2 + 0x34);
  free(*(void **)((int)param_2 + 0x38));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0x48));
  free(param_2);
  return;
}
