// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e40ac2
// 地址：0x2e40ac2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e40ac2(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    if (*(int *)(unaff_gp + 0xedc) == 1) {
      *(undefined1 *)(unaff_gp + 0xeec) = 1;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)(unaff_gp + 0xedc) == 0) {
      *(undefined1 *)(unaff_gp + 0xeec) = 1;
    }
    uVar1 = 1;
    goto LAB_ram_02e40aee;
  }
  uVar1 = 0;
LAB_ram_02e40aee:
  *(undefined4 *)(unaff_gp + 0xedc) = uVar1;
  return 0x2fde00000000000;
}
