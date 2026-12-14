// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009eee8、FUN_00097726，使用字符串 "setgid"，根据条件分支处理。
// 名称：FUN_00080d84
// 地址：0x80d84
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080d84(void)

{
  int iVar1;

  iVar1 = FUN_0009eee8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("setgid");
  }
  return;
}
