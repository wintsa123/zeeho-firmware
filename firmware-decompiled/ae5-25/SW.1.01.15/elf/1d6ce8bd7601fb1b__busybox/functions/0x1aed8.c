// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000900fc、FUN_000974c8，使用字符串 "bad regex \'%s\': %s"，根据条件分支处理。
// 名称：FUN_0001aed8
// 地址：0x1aed8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001aed8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000900fc();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("bad regex \'%s\': %s",param_2,iVar1);
  }
  return;
}
