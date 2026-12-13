// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x17c 处的操作。
// 名称：FUN_ram_02e0f0b6
// 地址：0x2e0f0b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f0b6(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *in_a5;
  undefined4 in_stack_00000010;

  if (*(char *)(param_1 + 0xc9) == '\0') {
    return 8;
  }
  uVar1 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar1 = 2;
  }
  if (*param_2 < 4) {
    if (*param_2 == 2) {
      *in_a5 = uVar1;
    }
  }
  else {
    *in_a5 = 2;
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x164) = in_stack_00000010;
  return 0;
}
