// 功能：功能未能确认；函数体调用了 FUN_00061314、FUN_00080724。
// 名称：FUN_00061348
// 地址：0x61348
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061348(int param_1)

{
  FUN_00061314();
  if (*(int *)(DAT_000d9bd8 + (param_1 + 2) * 4) == 0) {
    FUN_00080724(param_1);
    return;
  }
  return;
}
