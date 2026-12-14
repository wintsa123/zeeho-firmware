// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e70a2a。
// 名称：FUN_ram_02e68c56
// 地址：0x2e68c56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = param_3;
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
  FUN_ram_02e70a2a(*(int *)(unaff_gp + 0x3880) + 0x60,0,param_1,param_2,0,0);
  return;
}
