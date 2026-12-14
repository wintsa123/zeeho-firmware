// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_4157e0bc，根据条件分支处理，返回处理结果。
// 名称：FUN_41580842
// 地址：0x41580842
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41580842(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_4157e0bc(*param_1);
  }
  return param_1;
}
