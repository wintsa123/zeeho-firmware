// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c6a8、FUN_000974c8，使用字符串 "%s: I/O error"，根据条件分支处理。
// 名称：FUN_00080c0c
// 地址：0x80c0c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080c0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0009c6a8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("%s: I/O error",param_2);
  }
  return;
}
