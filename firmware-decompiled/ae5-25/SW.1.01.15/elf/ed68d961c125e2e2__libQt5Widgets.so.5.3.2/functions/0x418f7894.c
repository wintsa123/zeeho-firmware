// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418fa900、FUN_418faa76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f7894
// 地址：0x418f7894
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f7894(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_418fa900();
  if (iVar1 == 0) {
    return;
  }
  FUN_418faa76(param_1 + 0x114,param_2,extraout_r2,param_4);
  return;
}
