// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906、FUN_ram_02e124e0、FUN_ram_02e12770，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e127ca
// 地址：0x2e127ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e127ca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02e124e0(param_1,param_2,param_3);
    return uVar2;
  }
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02e12770(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
