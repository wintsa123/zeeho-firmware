// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000887b0、FUN_00097726，使用字符串 "fork"，根据条件分支处理。
// 名称：FUN_00080c8c
// 地址：0x80c8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080c8c(void)

{
  int iVar1;

  iVar1 = FUN_000887b0();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("fork");
  }
  return;
}
