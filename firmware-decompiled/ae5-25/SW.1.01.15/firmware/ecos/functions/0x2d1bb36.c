// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02d1bb36
// 地址：0x2d1bb36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bb36(void)

{
  setgie(0);
  dsb();
  return psw;
}
