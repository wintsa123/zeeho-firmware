// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7414，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1798c
// 地址：0x2e1798c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1798c(void)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + 0x1ff68) == 8) || (*(int *)(unaff_gp + 0x1ff68) == 0x66)) {
    FUN_ram_02dc7414(1);
    return;
  }
  if (*(int *)(unaff_gp + 0x1f850) != 0) {
    (**(code **)(unaff_gp + 0x1f858))
              (*(undefined4 *)(unaff_gp + 0x1f85c),unaff_gp + -0x1f0d4,0,2,
               *(code **)(unaff_gp + 0x1f858));
  }
  return;
}
