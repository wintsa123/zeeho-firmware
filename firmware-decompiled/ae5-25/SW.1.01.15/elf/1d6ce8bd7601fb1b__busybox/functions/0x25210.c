// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ec2、FUN_000974c8，使用字符串 "unknown uid %u"，根据条件分支处理。
// 名称：FUN_00025210
// 地址：0x25210
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025210(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00096ec2();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown uid %u",param_1);
  }
  return;
}
