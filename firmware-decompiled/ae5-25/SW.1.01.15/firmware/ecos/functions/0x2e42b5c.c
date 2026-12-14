// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbd6c、FUN_ram_02e424b6，读写参数对象字段。
// 名称：FUN_ram_02e42b5c
// 地址：0x2e42b5c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e42b5c(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = FUN_ram_02ddbd6c(1);
  *(undefined4 *)(unaff_gp + 0x203c4) = uVar1;
  *(undefined4 *)(unaff_gp + 0x203b8) = 2;
  FUN_ram_02e424b6();
  return;
}
