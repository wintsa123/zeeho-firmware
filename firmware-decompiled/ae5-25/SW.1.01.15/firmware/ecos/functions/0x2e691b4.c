// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69278，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e691b4
// 地址：0x2e691b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e691b4(int param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x3880) == param_1) {
    FUN_ram_02e69278(unaff_gp + 0x37c8);
    return;
  }
  return;
}
