// 功能：功能未能确认；函数体调用了 FUN_000974c8。
// 名称：FUN_0007b888
// 地址：0x7b888
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b888(void)

{
  int iVar1;

  iVar1 = DAT_000d9228;
  if (DAT_000d9228 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("stack underflow");
  }
  DAT_000d9228 = DAT_000d9228 + -1;
  return (int)*(undefined8 *)(&DAT_000d9228 + iVar1 * 2);
}
