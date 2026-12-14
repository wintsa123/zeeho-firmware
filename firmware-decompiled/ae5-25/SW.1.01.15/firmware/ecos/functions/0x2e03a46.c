// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906、FUN_ram_02e03906、FUN_ram_02e039ae，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e03a46
// 地址：0x2e03a46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e03a46(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02e03906(param_1,param_2,param_3);
    return uVar2;
  }
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02e039ae(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
