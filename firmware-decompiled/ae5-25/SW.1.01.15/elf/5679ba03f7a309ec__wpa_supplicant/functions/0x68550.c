// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000681cc、free、FUN_000ac46a、FUN_000684ec、FUN_00020f5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068550
// 地址：0x68550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00068550(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_000681cc();
  free(*(void **)((int)param_2 + 0x58));
  FUN_000ac46a(param_1,param_2);
  FUN_000684ec((int)param_2 + 0x94);
  free(*(void **)((int)param_2 + 0x98));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0xa0));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0xa4));
  free(param_2);
  return;
}
