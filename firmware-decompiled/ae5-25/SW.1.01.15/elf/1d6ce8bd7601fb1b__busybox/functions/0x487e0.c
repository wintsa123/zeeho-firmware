// 功能：功能未能确认；函数体调用了 FUN_000974c8。
// 名称：FUN_000487e0
// 地址：0x487e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000487e0(void)

{
  uint uVar1;

  uVar1 = *(int *)(DAT_000d9a80 + 0x94) + 1;
  *(uint *)(DAT_000d9a80 + 0x94) = uVar1;
  if (0xff00 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("fatal recursion (depth %u)");
  }
  return;
}
