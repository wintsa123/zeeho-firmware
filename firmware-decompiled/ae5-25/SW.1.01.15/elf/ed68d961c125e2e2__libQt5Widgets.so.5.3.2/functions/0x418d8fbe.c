// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d8808，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d8fbe
// 地址：0x418d8fbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d8fbe(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_418d8808(param_2);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x2c) + 0x38))(param_1);
  }
  return param_1;
}
