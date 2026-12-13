// 功能：功能未能确认；可见将 param_1 写入 DAT_000d9222 的操作。
// 名称：FUN_000242f0
// 地址：0x242f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000242f0(undefined1 param_1)

{
  int iVar1;

  DAT_000d9222 = param_1;
  iVar1 = FUN_0008a560(&DAT_000d9120);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726("standard output");
}
