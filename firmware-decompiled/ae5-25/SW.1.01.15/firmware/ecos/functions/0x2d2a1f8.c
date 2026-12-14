// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d28e78、FUN_ram_02d2b6d8、FUN_ram_02d2b6a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a1f8
// 地址：0x2d2a1f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a1f8(uint param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d28e78();
  if (iVar1 == 1) {
    *(uint *)(unaff_gp + -0x203e0) = param_1;
  }
  else {
    *(uint *)(unaff_gp + -0x29d4) = param_1;
    FUN_ram_02d2b6d8(param_1);
  }
  FUN_ram_02d2b6a4(param_1 & 0xff);
  return;
}
