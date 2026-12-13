// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02e68c0e
// 地址：0x2e68c0e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c0e(undefined4 *param_1,undefined4 *param_2)

{
  setgie(0);
  dsb();
  *param_2 = psw;
  *param_1 = 1;
  return;
}
