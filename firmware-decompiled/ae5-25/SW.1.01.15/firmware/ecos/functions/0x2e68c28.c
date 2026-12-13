// 功能：功能未能确认；可见对 dsb 的调用。
// 名称：FUN_ram_02e68c28
// 地址：0x2e68c28
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c28(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  psw = param_2;
  dsb();
  return;
}
