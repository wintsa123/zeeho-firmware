// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02d2c924
// 地址：0x2d2c924
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c924(int param_1)

{
  int unaff_gp;

  if (*(code **)(unaff_gp + -0x1e268) == (code *)0x0) {
    return;
  }
  (**(code **)(unaff_gp + -0x1e268))
            (*(undefined4 *)(unaff_gp + -0x2948 + param_1 * 4),
             *(undefined1 *)(unaff_gp + param_1 * 0x118 + 0x73fc));
  return;
}
