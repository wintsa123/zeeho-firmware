// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xa345 处的操作。
// 名称：sreset_reset_value
// 地址：0x5ffd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_reset_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar1 + 0xa345) = 0;
  *(undefined4 *)(iVar1 + 0xa348) = 0;
  *(undefined4 *)(iVar1 + 0xa34c) = 0;
  return;
}
