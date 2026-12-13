// 功能：功能未能确认；可见循环处理逻辑。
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
