// 功能：功能未能确认；函数体调用了 FUN_0001b4e4。
// 名称：FUN_0001b558
// 地址：0x1b558
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b558(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = DAT_000d9a7c;
  uVar2 = *(uint *)*DAT_000d9a7c & 1;
  if ((uVar2 == 0) || (((uint *)*DAT_000d9a7c)[4] == 0)) {
    uVar2 = 0;
    thunk_FUN_0008f50c(7);
  }
  else {
    FUN_0001b4e4();
    *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + -1;
  }
  return uVar2;
}
