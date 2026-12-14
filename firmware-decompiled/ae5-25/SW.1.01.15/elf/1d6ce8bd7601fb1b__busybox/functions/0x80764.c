// 功能：若退出钩子非空则先调用，然后按全局状态退出。
// 名称：FUN_00080764
// 地址：0x80764
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080764(void)

{
  if (DAT_000d9a94 != (code *)0x0) {
    (*DAT_000d9a94)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(DAT_000d9222);
}
