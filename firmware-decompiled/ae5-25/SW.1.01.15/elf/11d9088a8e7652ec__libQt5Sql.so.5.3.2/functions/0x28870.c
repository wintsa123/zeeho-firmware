// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f492、FUN_00028850，根据条件分支处理，返回处理结果。
// 名称：FUN_00028870
// 地址：0x28870
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028870(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*param_1);
  if (iVar1 == 0) {
    FUN_00028850(*param_1);
  }
  return param_1;
}
