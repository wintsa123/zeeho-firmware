// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c410、FUN_00056e28、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058acc
// 地址：0x58acc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058acc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x58));
  FUN_00056e28(*(undefined4 *)((int)param_1 + 0x60));
  free(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
