// 功能：功能未能确认；函数体调用了 FUN_000974c8。
// 名称：FUN_0007b8d4
// 地址：0x7b8d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b8d4(void)

{
  undefined8 in_d0;

  if (0x7e < DAT_000d9228) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("stack overflow");
  }
  DAT_000d9228 = DAT_000d9228 + 1;
  *(undefined8 *)(&DAT_000d9228 + DAT_000d9228 * 2) = in_d0;
  return;
}
