// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000977ac，使用字符串 "can\'t open \'%s\'"，根据条件分支处理，返回处理结果。
// 名称：FUN_00081058
// 地址：0x81058
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081058(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00085074();
  if (iVar1 < 0) {
    FUN_000977ac("can\'t open \'%s\'",param_1);
  }
  return iVar1;
}
