// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02e694b2
// 地址：0x2e694b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e694b2(void)

{
  undefined4 uVar1;

  uVar1 = psw;
  setgie(0);
  dsb();
  FUN_ram_02e6de90();
  psw = uVar1;
  dsb();
  return;
}
