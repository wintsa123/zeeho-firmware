// 功能：功能未能确认；可见将 100 写入 param_1 偏移 0x14 处的操作。
// 名称：thunk_FUN_0001eee0
// 地址：0x22194
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0001eee0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 100;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 200;
  *(undefined4 *)(param_1 + 0x130) = 0;
  return;
}
