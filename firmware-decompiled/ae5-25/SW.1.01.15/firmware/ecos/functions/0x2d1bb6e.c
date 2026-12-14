// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02e68a92、FUN_ram_02d1bb26。
// 名称：FUN_ram_02d1bb6e
// 地址：0x2d1bb6e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bb6e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d1bb36();
  FUN_ram_02e68a92(param_1);
  FUN_ram_02d1bb26(uVar1);
  return;
}
