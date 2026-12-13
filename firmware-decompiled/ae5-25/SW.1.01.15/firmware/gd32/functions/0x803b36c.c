// 功能：功能未能确认；检查 param_1 < 4；入口指令含 cmp r0, #3、bhi #0x803b3b8。
// 名称：FUN_0803b36c
// 地址：0x803b36c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b36c(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 4) {
    *(short *)(param_2 + 4) = (short)(*(uint *)(param_1 * 8 + 0x20009a5c) / 0xe10);
    uVar1 = *(uint *)(param_1 * 8 + 0x20009a5c) / 0x3c;
    *(char *)(param_2 + 6) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    uVar1 = *(uint *)(param_1 * 8 + 0x20009a5c);
    *(char *)(param_2 + 7) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    return 0;
  }
  return 1;
}
