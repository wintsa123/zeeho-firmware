// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000347b2
// 地址：0x347b2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000347b2(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[9] = 0;
  }
  return;
}
