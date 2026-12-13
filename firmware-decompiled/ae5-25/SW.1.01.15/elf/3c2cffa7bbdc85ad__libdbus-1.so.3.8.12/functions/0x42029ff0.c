// 功能：功能未能确认；可见函数指针操作。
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
