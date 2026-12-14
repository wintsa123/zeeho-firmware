// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b2b0，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7cf56
// 地址：0x2d7cf56
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7cf56(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d7cbbe(param_1,5000);
  if (iVar1 == 0) {
    FUN_ram_02d7caf6(param_1,&DAT_ram_02e9b2b0,0,param_2);
    FUN_ram_02d7cc1c(param_1,1);
  }
  return iVar1;
}
