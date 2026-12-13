// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00031086。
// 名称：FUN_00080ca4
// 地址：0x80ca4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00080ca4(int param_1)

{
  FUN_000337a0(3,"Switching to 40 MHz operation");
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x124) = *(undefined4 *)(param_1 + 0x4e0);
  FUN_00031086(param_1);
  return;
}
