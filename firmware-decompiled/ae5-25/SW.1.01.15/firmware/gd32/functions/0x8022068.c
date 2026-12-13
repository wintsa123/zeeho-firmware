// 功能：将主控版本缓存的十字节复制给调用方，完成后返回 1。
// 名称：FUN_08022068
// 地址：0x8022068
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08022068(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_200055ea;
  *param_1 = _DAT_200055e6;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_200055ee;
  return 1;
}
