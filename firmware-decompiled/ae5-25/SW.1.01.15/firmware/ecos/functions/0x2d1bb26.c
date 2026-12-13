// 功能：功能未能确认；可见对 dsb 的调用。
// 名称：FUN_ram_02d1bb26
// 地址：0x2d1bb26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bb26(undefined4 param_1)

{
  psw = param_1;
  dsb();
  return;
}
