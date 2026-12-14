// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e268、0x2948、0x118。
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
