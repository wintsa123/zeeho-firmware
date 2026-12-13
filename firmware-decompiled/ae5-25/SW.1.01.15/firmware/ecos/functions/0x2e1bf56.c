// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_ram_02e1bf56
// 地址：0x2e1bf56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1bf56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1ff68) = 100;
  *(undefined4 *)(unaff_gp + 0x1ff6c) = param_3;
  if (*(uint *)(unaff_gp + 0x1ff80) < *(uint *)(unaff_gp + 0x1ff84)) {
    *(undefined4 *)(unaff_gp + 0x1ff84) = *(undefined4 *)(unaff_gp + 0x1ff7c);
  }
  iVar1 = *(int *)(unaff_gp + 0x1ff84);
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return;
}
