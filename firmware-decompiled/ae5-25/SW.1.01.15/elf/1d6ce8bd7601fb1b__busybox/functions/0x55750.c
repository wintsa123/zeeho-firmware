// 功能：功能未能确认；可见将 0 写入 DAT_000d9bb0 的操作。
// 名称：FUN_00055750
// 地址：0x55750
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055750(void)

{
  int *piVar1;
  int *piVar2;

  piVar1 = DAT_000d9ba0;
  if (DAT_000d9ba0 != (int *)0x0) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    do {
      piVar2 = (int *)*piVar1;
      FUN_0008603c(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
    DAT_000d9ba0 = piVar2;
    FUN_0005551c();
  }
  DAT_000d9bb0 = 0;
  return;
}
