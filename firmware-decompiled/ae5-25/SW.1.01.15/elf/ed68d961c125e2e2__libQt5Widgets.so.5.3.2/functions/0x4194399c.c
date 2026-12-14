// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBasicTimer::stop、FUN_4189290c、FUN_41942c06、FUN_41935204、FUN_41942bec，操作全局量 PTR_FUN_4194399c_1_41a2d904，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4194399c
// 地址：0x4194399c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194399c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4194399c_1_41a2d904;
  if (param_1[0xc9] != 0) {
    QBasicTimer::stop();
  }
  FUN_4189290c(param_1 + 199);
  FUN_41942c06(param_1 + 0xc5);
  FUN_41935204(param_1 + 0xc4);
  FUN_41935204(param_1 + 0xc2);
  FUN_41942bec(param_1 + 0xb9);
  FUN_41943958(param_1 + 0xa7);
  FUN_41927204(param_1);
  return param_1;
}
