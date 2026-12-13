// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_00020000
// 地址：0x20000
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020000(int param_1)

{
  longlong lVar1;

  *(undefined8 *)(param_1 + 0x10) = 0xff;
  *(undefined8 *)(param_1 + 0x18) = 0;
  lVar1 = FUN_0003b118();
  *(longlong *)(param_1 + 0x20) = lVar1 + 3000;
  return;
}
