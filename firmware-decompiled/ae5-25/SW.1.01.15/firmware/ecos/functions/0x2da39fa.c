// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02da39fa
// 地址：0x2da39fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da39fa(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = 0;
  while ((iVar2 = *(int *)(unaff_gp + 0x18ba0 + iVar1), iVar2 == 0 || (iVar2 != param_1))) {
    iVar1 = iVar1 + 0x18;
    if (iVar1 == 0x138) {
      return 0;
    }
  }
  return 1;
}
