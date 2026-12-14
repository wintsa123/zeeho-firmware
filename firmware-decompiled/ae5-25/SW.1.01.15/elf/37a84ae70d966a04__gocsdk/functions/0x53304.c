// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053304
// 地址：0x53304
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00053304(float param_1,int param_2)

{
  int iVar1;

  if ((bool)*(char *)(param_2 + 0x52) == param_1 < 0.02) {
    *(undefined4 *)(param_2 + 0x54) = 0;
    return;
  }
  iVar1 = *(int *)(param_2 + 0x54) + 1;
  *(int *)(param_2 + 0x54) = iVar1;
  if (*(char *)(param_2 + 0x52) == '\0') {
    if (iVar1 < 0x51) {
      return;
    }
  }
  else if (iVar1 < 4) {
    return;
  }
  *(bool *)(param_2 + 0x52) = param_1 < 0.02;
  *(undefined4 *)(param_2 + 0x54) = 0;
  return;
}
