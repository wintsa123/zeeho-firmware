// 功能：功能未能确认。
// 名称：FUN_000701f4
// 地址：0x701f4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000701f4(void)

{
  int *piVar1;

  piVar1 = *(int **)(DAT_000d9a80 + 0x34);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return *(int *)(DAT_000d9a80 + 4) == 0;
    }
    if ((*(uint *)(DAT_000d9a80 + 0xc) & piVar1[2]) == piVar1[1]) break;
    piVar1 = (int *)*piVar1;
  }
  return piVar1[3] == 0x41;
}
