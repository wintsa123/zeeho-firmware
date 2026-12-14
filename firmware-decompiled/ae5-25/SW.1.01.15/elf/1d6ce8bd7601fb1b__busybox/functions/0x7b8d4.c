// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8，使用字符串 "stack overflow"，并访问全局量 DAT_000d9228，根据条件分支处理。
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
