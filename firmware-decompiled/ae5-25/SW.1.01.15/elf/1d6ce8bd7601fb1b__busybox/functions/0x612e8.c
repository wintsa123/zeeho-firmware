// 功能：功能未能确认；函数体调用了 FUN_00061278、FUN_00080724。
// 名称：FUN_000612e8
// 地址：0x612e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000612e8(uint param_1)

{
  if ((param_1 < 0x400) && (FUN_00061278(), *(int *)(DAT_000d9be8 + (param_1 + 2) * 4) != 0)) {
    return;
  }
  FUN_00080724(param_1);
  return;
}
