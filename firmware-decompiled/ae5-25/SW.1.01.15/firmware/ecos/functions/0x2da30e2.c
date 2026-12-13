// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02da30e2
// 地址：0x2da30e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da30e2(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1defc) == 0x635) {
    FUN_ram_02e6869e("%s(%d) --- \n","set_avsync_option",param_1);
  }
  if (param_1 == 1) {
    uVar1 = 0x50;
  }
  else {
    uVar1 = 0;
    if (param_1 != 0) {
      if (param_1 == 2) {
        uVar1 = 0xc0;
      }
      else {
        uVar1 = 0x70;
      }
    }
  }
  *(undefined4 *)(unaff_gp + -0x1dffc) = uVar1;
  return;
}
