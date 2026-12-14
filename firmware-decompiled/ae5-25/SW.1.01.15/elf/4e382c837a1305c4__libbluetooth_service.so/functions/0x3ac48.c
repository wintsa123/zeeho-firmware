// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理。
// 名称：FUN_0003ac48
// 地址：0x3ac48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void FUN_0003ac48(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
