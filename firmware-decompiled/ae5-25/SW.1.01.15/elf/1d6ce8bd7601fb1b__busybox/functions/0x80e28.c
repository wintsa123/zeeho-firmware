// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009eaac、FUN_00097726，使用字符串 "can\'t duplicate file descriptor"，根据条件分支处理。
// 名称：FUN_00080e28
// 地址：0x80e28
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080e28(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0009eaac();
  if (iVar1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t duplicate file descriptor");
  }
  return;
}
