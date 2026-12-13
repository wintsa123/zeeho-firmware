// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：thunk_FUN_0001ef08
// 地址：0x11800
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0001ef08(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
