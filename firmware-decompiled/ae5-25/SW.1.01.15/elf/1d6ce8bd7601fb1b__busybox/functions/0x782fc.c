// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_000782fc
// 地址：0x782fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000782fc(int param_1)

{
  FUN_00077cc4();
  if (-1 < *(int *)(DAT_000d9a80 + 8) << 0x14) {
    FUN_0009740a(*(undefined4 *)(DAT_000d9a80 + 4));
  }
  FUN_00075fe4();
  if (param_1 < 0) {
    FUN_00097038(-param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(param_1);
}
