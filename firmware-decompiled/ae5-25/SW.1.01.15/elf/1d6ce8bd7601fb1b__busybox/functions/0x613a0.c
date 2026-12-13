// 功能：功能未能确认；函数体调用了 FUN_0006136c、FUN_00080724。
// 名称：FUN_000613a0
// 地址：0x613a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000613a0(int param_1)

{
  if ((param_1 < 0x400) && (FUN_0006136c(), *(int *)(DAT_000d9be0 + (param_1 + 2) * 4) != 0)) {
    return;
  }
  FUN_00080724(param_1);
  return;
}
