// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191190e、FUN_418db530，读写参数对象字段。
// 名称：FUN_418e4b20
// 地址：0x418e4b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4b20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_4191190e(param_1 + 0x14);
  FUN_418db530(param_1 + 0xac,param_2,extraout_r2,param_4);
  return;
}
