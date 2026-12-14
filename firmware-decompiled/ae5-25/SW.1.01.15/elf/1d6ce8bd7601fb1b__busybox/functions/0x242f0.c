// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a560、FUN_00080764、FUN_00097726，使用字符串 "standard output"，并访问全局量 DAT_000d9222，根据条件分支处理。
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
