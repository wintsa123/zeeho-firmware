// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d982、FUN_ram_02e6da7a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6db7e
// 地址：0x2e6db7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6db7e(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return;
  }
  FUN_ram_02e6d982(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
  FUN_ram_02e6da7a();
  return;
}
