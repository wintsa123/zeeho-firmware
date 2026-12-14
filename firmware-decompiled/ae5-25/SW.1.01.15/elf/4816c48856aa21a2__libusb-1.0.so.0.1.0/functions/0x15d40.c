// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001365c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015d40
// 地址：0x15d40
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00015d40(int param_1)

{
  if (*(uint *)(param_1 + 0x120) != 0) {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 1;
    return;
  }
  if (((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) &&
     (*(int *)(param_1 + 0x144) == param_1 + 0x140)) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    FUN_0001365c();
    return;
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  return;
}
