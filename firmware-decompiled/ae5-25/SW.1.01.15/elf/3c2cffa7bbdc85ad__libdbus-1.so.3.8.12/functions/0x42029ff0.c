// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029ff0
// 地址：0x42029ff0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029ff0(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 8))();
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
  return;
}
