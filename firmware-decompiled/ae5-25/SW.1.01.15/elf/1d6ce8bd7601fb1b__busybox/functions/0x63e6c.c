// 功能：功能未能确认。
// 名称：FUN_00063e6c
// 地址：0x63e6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063e6c(uint param_1)

{
  int *piVar1;

  if (DAT_000d9bd0 != 0) {
    for (piVar1 = *(int **)(DAT_000d9bd0 + (param_1 & 0xf) * 4);
        (piVar1 != (int *)0x0 && (piVar1[1] != param_1)); piVar1 = (int *)*piVar1) {
    }
  }
  return;
}
