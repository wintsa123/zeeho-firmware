// 功能：功能未能确认。
// 名称：FUN_00059520
// 地址：0x59520
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00059520(undefined1 param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_000d9a80 + 0x10);
  if (puVar1 < &DAT_000d9628) {
    *(int *)(DAT_000d9a80 + 0x10) = (int)puVar1 + 1;
    *(undefined1 *)puVar1 = param_1;
  }
  return;
}
