// 功能：根据 0x804e33c 的阈值表分段补偿输入值，不低于 0x3584 时直接增加 0x352。
// 名称：FUN_080288a0
// 地址：0x80288a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080288a0(uint param_1)

{
  int iVar1;
  ushort auStack_50 [36];

  FUN_0802028c(auStack_50 + 2,&DAT_0804e33c,0x44);
  if (param_1 < 0x3584) {
    if (0x2f43 < param_1) {
      iVar1 = 1;
      do {
        if (param_1 < auStack_50[iVar1 * 2]) {
          return auStack_50[(iVar1 + -1) * 2 + 3] + param_1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x12);
    }
  }
  else {
    param_1 = param_1 + 0x352;
  }
  return param_1;
}
