// 功能：功能未能确认；可见返回表达式 uVar1 & 0xffff。
// 名称：FUN_ram_02e4b8c6
// 地址：0x2e4b8c6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e4b8c6(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    if ((ushort)(&DAT_ram_02eb91e8)[uVar1] == param_1) {
      return uVar1 & 0xffff;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x10);
  return 0x10;
}
