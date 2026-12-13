// 功能：功能未能确认；可见返回值 0；调用 0x801741c。
// 名称：FUN_08014994
// 地址：0x8014994
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014994(undefined1 *param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_0801741c();
  *param_1 = uVar1;
  return 0;
}
