// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7c0、0x180。
// 名称：FUN_ram_02e28bf6
// 地址：0x2e28bf6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28bf6(void)

{
  code *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x180);
  (*pcVar1)(pcVar1);
  return;
}
