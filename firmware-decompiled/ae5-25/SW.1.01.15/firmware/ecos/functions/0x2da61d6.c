// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d398 处的操作。
// 名称：FUN_ram_02da61d6
// 地址：0x2da61d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da61d6(int param_1)

{
  uint uVar1;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined1 in_stack_0000002c;

  *(undefined1 *)(param_1 + 0x2d341) = in_stack_0000002c;
  in_stack_00000020 = (in_stack_00000014 - in_stack_0000001c) - in_stack_00000020;
  if ((in_stack_00000020 < 1) ||
     (uVar1 = (in_stack_00000018 - in_stack_00000024) - in_stack_00000028, (int)uVar1 < 1)) {
    *(undefined4 *)(param_1 + 0x2d398) = 0;
  }
  else {
    *(uint *)(param_1 + 0x2d398) = uVar1 | in_stack_00000020 * 0x10000;
  }
  return 1;
}
