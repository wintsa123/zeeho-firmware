// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001c268、QThread::wait、FUN_0001a0d0、FUN_0001a0c6、FUN_0001a0be，操作全局量 PTR_FUN_0001a014_1_00033930，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a014
// 地址：0x1a014
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a014(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a014_1_00033930;
  FUN_0001c268(param_1[3]);
  QThread::wait(param_1[3]);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x10))();
  }
  FUN_0001a0d0(param_1[3]);
  FUN_0001a0c6(param_1[2]);
  FUN_0001a0be(param_1[1]);
  return param_1;
}
