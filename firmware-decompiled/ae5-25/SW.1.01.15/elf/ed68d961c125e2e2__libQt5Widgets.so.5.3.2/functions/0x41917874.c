// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、FUN_4186e0e4、QBasicTimer::stop、FUN_418ddac8，操作全局量 PTR_FUN_41917874_1_41a2c284、PTR_FUN_41906cb4_1_41a2c09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41917874
// 地址：0x41917874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41917874(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41917874_1_41a2c284;
  FUN_4186e0ca(param_1 + 0x72);
  FUN_4186e0e4(param_1 + 0x6d);
  if (param_1[0x65] != 0) {
    QBasicTimer::stop();
  }
  *param_1 = &PTR_FUN_41906cb4_1_41a2c09c;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x10))();
  }
  FUN_418ddac8(param_1);
  return param_1;
}
