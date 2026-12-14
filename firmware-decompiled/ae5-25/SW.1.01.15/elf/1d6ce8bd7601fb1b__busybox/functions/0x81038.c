// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cfa8、FUN_000977ac，使用字符串 "can\'t move \'%s\' to \'%s\'"，根据条件分支处理，返回处理结果。
// 名称：FUN_00081038
// 地址：0x81038
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081038(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0009cfa8();
  if (iVar1 != 0) {
    FUN_000977ac("can\'t move \'%s\' to \'%s\'",param_1,param_2);
  }
  return iVar1;
}
