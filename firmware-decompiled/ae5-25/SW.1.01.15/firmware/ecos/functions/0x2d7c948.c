// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d7c948
// 地址：0x2d7c948
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c948(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    if (*(int *)(unaff_gp + -0x1a94 + iVar1 * 4) == param_1) {
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  return 0xffffffff;
}
