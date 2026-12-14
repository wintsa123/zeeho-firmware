// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea74、FUN_00097726，使用字符串 "close failed"，根据条件分支处理。
// 名称：FUN_00080dec
// 地址：0x80dec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080dec(void)

{
  int iVar1;

  iVar1 = FUN_0009ea74();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("close failed");
  }
  return;
}
