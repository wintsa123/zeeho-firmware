// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8，使用字符串 "stack underflow"，并访问全局量 DAT_000d9228，根据条件分支处理。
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
