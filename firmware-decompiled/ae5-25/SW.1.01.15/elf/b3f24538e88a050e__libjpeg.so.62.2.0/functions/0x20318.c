// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：jpeg_destroy
// 地址：0x20318
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
