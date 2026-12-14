// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_4156aed2，根据条件分支处理，返回处理结果。
// 名称：FUN_4156f1da
// 地址：0x4156f1da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156f1da(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_4156aed2(*param_1);
  }
  return param_1;
}
