// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c2a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1712e
// 地址：0x2e1712e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1712e(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x1ff5c) == 0) {
    FUN_ram_02d9c2a4(param_1,*(undefined4 *)(unaff_gp + 0x1ff64),90000,
                     *(undefined4 *)(unaff_gp + 0x1ff60));
    return;
  }
  return;
}
