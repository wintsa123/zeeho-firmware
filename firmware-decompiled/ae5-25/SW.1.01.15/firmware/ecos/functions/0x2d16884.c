// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c226，操作全局量 DAT_ram_02eac7c8，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d16884
// 地址：0x2d16884
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d16884(int *param_1,undefined4 param_2)

{
  int iVar1;

  while (iVar1 = FUN_ram_02e6c226(param_2,&DAT_ram_02eac7c8), iVar1 != 0) {
    *param_1 = iVar1;
    param_1 = param_1 + 1;
    param_2 = 0;
  }
  return;
}
