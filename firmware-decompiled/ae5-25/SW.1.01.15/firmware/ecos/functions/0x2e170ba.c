// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e170ba
// 地址：0x2e170ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e170ba(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x1f850) != 0) {
    (**(code **)(unaff_gp + 0x1f858))
              (*(undefined4 *)(unaff_gp + 0x1f85c),unaff_gp + -0x1f0d4,0,2,
               *(code **)(unaff_gp + 0x1f858));
  }
  *(undefined4 *)(unaff_gp + -0x1debc) = 0;
  *(undefined4 *)(unaff_gp + 0x1f850) = 0;
  return;
}
