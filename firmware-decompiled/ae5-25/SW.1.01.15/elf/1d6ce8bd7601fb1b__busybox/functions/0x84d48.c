// 功能：功能未能确认；函数体调用了 FUN_000100d4。
// 名称：FUN_00084d48
// 地址：0x84d48
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00084d48(void)

{
  undefined4 *puVar1;

  FUN_000100d4();
  for (puVar1 = &DAT_000d8ff8; puVar1 < &DAT_000d8ffc; puVar1 = puVar1 + 1) {
    (*(code *)*puVar1)();
  }
  return;
}
