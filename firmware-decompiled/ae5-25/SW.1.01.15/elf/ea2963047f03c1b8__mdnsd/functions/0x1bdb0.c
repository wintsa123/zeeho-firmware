// 功能：功能未能确认。
// 名称：FUN_0001bdb0
// 地址：0x1bdb0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bdb0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xfffffffd) == 1) {
    return 0x20000;
  }
  if (param_1 - 2 < 2) {
    uVar1 = 0x100000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
