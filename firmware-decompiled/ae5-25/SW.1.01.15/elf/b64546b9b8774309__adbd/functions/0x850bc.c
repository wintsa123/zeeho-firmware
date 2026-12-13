// 功能：功能未能确认；函数体调用了 FUN_0004090a。
// 名称：FUN_000850bc
// 地址：0x850bc
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000850bc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0004090a(*param_1);
  uVar2 = FUN_0004090a(param_1[1]);
  return uVar2 ^ iVar1 << 2;
}
