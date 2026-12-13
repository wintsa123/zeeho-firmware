// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_41011fe0
// 地址：0x41011fe0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011fe0(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}
