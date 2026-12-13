// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02d5726a
// 地址：0x2d5726a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5726a(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int unaff_gp;

  pcVar1 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
  (*pcVar1)(param_1,param_2,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar1);
  return;
}
