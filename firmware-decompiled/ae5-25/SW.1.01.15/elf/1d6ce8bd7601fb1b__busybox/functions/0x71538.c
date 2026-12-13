// 功能：功能未能确认；函数体调用了 FUN_00099734、FUN_000974ac。
// 名称：FUN_00071538
// 地址：0x71538
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071538(void)

{
  FUN_00099734(1);
  if (2 < *DAT_000d9a80) {
    FUN_000974ac("closed");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(DAT_000d9222);
}
