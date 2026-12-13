// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x29e8 处的操作。
// 名称：FUN_ram_02e11758
// 地址：0x2e11758
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e11758(int param_1,undefined1 *param_2)

{
  int *piVar1;

  if (*(int *)(param_1 + 0x29e8) != 0) {
    if (*(int *)(param_1 + 0x29e8) != 1) {
LAB_ram_02e1178e:
      *param_2 = 1;
      return 0;
    }
    piVar1 = *(int **)(param_1 + 0x29f4);
    if (*piVar1 != 0) {
      if (((uint)piVar1[5] <= *(uint *)(param_1 + 0x3764)) &&
         ((piVar1[5] != *(uint *)(param_1 + 0x3764) ||
          ((uint)piVar1[4] <= *(uint *)(param_1 + 0x3760))))) goto LAB_ram_02e1178e;
    }
    *(undefined4 *)(param_1 + 0x29e8) = 0;
  }
  *param_2 = 0;
  return 0;
}
