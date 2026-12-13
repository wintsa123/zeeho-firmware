// 功能：功能未能确认。
// 名称：ipv4_default_advmss
// 地址：0xc06505a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv4_default_advmss(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 0x1c);
  if (uVar1 == 0) {
    uVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x150) - 0x28;
    if (uVar1 < 0x100) {
      uVar1 = 0x100;
    }
    if (0xffd6 < uVar1) {
      uVar1 = 0xffd7;
    }
  }
  return uVar1;
}
