// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41911276、FUN_419111d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419112ae
// 地址：0x419112ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419112ae(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41911276(param_2);
  if (iVar1 == 0) {
    FUN_419111d0(param_1,param_2);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
