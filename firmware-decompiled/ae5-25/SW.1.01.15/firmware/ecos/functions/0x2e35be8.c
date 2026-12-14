// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e35b62，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e35be8
// 地址：0x2e35be8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35be8(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2015c) == 2) {
    FUN_ram_02e35b62(*(undefined4 *)(unaff_gp + 0x20160));
    return;
  }
  return;
}
