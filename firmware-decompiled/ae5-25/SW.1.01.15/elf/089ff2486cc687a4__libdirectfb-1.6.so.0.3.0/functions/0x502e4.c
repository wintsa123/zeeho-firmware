// 功能：实现 dfb_input_device_at：处理相关业务逻辑；操作全局量 DAT_000c0c54，包含循环遍历。
// 名称：dfb_input_device_at
// 地址：0x502e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_input_device_at(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(DAT_000c0c54 + 0x10);
  while ((iVar1 != 0 && (*(int *)(*(int *)(iVar1 + 0x10) + 4) != param_1))) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  return;
}
