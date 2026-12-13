// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：FUN_ram_02e09af0
// 地址：0x2e09af0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e09af0(int param_1,uint *param_2)

{
  uint uVar1;

  if (*(uint *)(param_1 + 0x138) == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x16d) == '\0') {
    uVar1 = (*(int *)(param_1 + 0x134) * 0x400 * (uint)*(byte *)(param_1 + 0x16c)) /
            *(uint *)(param_1 + 0x138);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x168);
  }
  *param_2 = uVar1;
  if (*param_2 != 0) {
    *(uint *)(param_1 + 0x168) = *param_2;
  }
  return 0;
}
