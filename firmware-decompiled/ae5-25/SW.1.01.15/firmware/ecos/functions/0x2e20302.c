// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2020c、FUN_ram_02e663c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e20302
// 地址：0x2e20302
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20302(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_3 + 0x28) == 4) {
    uVar1 = FUN_ram_02e2020c();
  }
  else {
    uVar1 = FUN_ram_02e663c8();
  }
  return uVar1;
}
