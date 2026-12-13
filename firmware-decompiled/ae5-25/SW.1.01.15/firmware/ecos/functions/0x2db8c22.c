// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x23c 处的操作。
// 名称：FUN_ram_02db8c22
// 地址：0x2db8c22
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8c22(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if (*(char *)(param_1 + 0x238) != '\0') {
    return 0xfffffff6;
  }
  *(undefined4 *)(param_1 + 0x23c) = param_2;
  *(int *)(param_1 + 0x57c) = param_4;
  *(undefined4 *)(param_1 + 0x22c) = 2;
  *(int *)(param_1 + 0x578) = param_3;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  if (param_4 == 0 && param_3 == 0) {
    return 0xffffffd8;
  }
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined4 *)(param_1 + 0x554) = 0;
  *(undefined4 *)(param_1 + 0x7d4) = 0;
  *(undefined ***)(param_1 + 0x5b8) = &PTR_FUN_ram_02db7f9e_ram_02ea1358;
  *(undefined1 *)(param_1 + 0x238) = 2;
  return 0;
}
