// 功能：功能未能确认；可见将 2 写入 *DAT_000d9a5c 的操作。
// 名称：FUN_00055e24
// 地址：0x55e24
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055e24(undefined4 param_1)

{
  *DAT_000d9a5c = 2;
  FUN_00055d88(param_1);
  FUN_00055e08();
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(1);
}
