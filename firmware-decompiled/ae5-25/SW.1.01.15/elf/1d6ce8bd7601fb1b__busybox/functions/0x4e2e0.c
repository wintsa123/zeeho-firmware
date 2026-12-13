// 功能：功能未能确认；函数体调用了 FUN_00080764。
// 名称：FUN_0004e2e0
// 地址：0x4e2e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e2e0(void)

{
  if (*DAT_000d9a80 != 0) {
    return;
  }
  if (DAT_000d9a80[0x16] != 0) {
    DAT_000d9222 = (undefined1)DAT_000d9a80[0x16];
  }
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
