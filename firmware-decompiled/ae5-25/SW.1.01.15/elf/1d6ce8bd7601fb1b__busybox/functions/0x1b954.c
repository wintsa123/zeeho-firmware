// 功能：功能未能确认；函数体调用了 FUN_0008b8ec、FUN_000812cc。
// 名称：FUN_0001b954
// 地址：0x1b954
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b954(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar1 = FUN_0008b8ec(*(int *)(param_1 + 4),&DAT_000adc87), iVar1 == 0)) {
    param_1 = param_1 + 4;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 8) != 0)) {
    FUN_000812cc();
  }
  return;
}
