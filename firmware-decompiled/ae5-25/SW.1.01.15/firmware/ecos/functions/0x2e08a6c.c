// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x25c 处的操作。
// 名称：FUN_ram_02e08a6c
// 地址：0x2e08a6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e08a6c(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *in_a5;
  undefined4 *in_stack_00000000;
  int in_stack_00000008;

  if (in_stack_00000008 == 2) {
    if (*(char *)(param_1 + 0xc9) == '\0') {
      return 8;
    }
    uVar1 = 0;
    if (*(char *)(param_1 + 200) != '\0') {
      uVar1 = 2;
    }
    *in_stack_00000000 = 10;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    if (3 < *param_2) {
      *in_a5 = 2;
      return 0;
    }
    if (*param_2 == 2) {
      *in_a5 = uVar1;
      return 0;
    }
  }
  return 0;
}
