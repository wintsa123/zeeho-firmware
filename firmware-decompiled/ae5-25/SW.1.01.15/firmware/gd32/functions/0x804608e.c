// 功能：功能未能确认；可见对 DAT_2000e62d 执行掩码为 0x20 的按位或操作。
// 名称：FUN_0804608e
// 地址：0x804608e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804608e(undefined4 param_1)

{
  DAT_2000e62d = DAT_2000e62d | 0x20;
  FUN_08018c4c(&LAB_08040a68_1);
  FUN_08018be4(&LAB_08040a68_1,3000);
  FUN_0801c088(param_1);
  return;
}
