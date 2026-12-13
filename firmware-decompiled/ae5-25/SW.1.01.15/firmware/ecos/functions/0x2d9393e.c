// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d9393e
// 地址：0x2d9393e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9393e(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x2d400) + 0x1b4) = param_2;
  }
  return;
}
