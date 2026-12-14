// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c138、FUN_0008603c、FUN_0008c208，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098d5c
// 地址：0x98d5c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098d5c(int param_1)

{
  short sVar1;

  sVar1 = 1;
  while (*(int *)(param_1 + 0x1c) != 0) {
    sVar1 = sVar1 + 1;
    param_1 = *(int *)(param_1 + 0x1c);
  }
  param_1 = param_1 + *(short *)(param_1 + 0x40) * -0x44;
  FUN_0008c138(param_1 + 0x3c);
  sVar1 = *(short *)(param_1 + 0x42) - sVar1;
  *(short *)(param_1 + 0x42) = sVar1;
  if (sVar1 == 0) {
    FUN_0008603c(param_1);
    return;
  }
  FUN_0008c208(param_1 + 0x3c);
  return;
}
