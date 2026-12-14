// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c410、FUN_00063550、FUN_000633b0、FUN_0007cbac、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000695dc
// 地址：0x695dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000695dc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x14));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x18));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x1c));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x20));
  FUN_00063550(*(undefined4 *)((int)param_1 + 0x230));
  FUN_000633b0(*(undefined4 *)((int)param_1 + 0x22c));
  FUN_0007cbac(*(undefined4 *)((int)param_1 + 0x4344));
  free(param_1);
  return;
}
