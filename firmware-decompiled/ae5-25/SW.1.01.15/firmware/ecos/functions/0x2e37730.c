// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37594、FUN_ram_02e3756a、FUN_ram_02d1bb4a、FUN_ram_02d1bb1a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e37730
// 地址：0x2e37730
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37730(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e25c) == 0) {
    FUN_ram_02e37594();
  }
  FUN_ram_02e3756a();
  FUN_ram_02d1bb4a(param_1);
  FUN_ram_02d1bb1a(param_1);
  return 3;
}
