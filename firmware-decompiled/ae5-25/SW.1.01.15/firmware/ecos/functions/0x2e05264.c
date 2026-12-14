// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2、FUN_ram_02d7e336，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e05264
// 地址：0x2e05264
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e05264(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar3 + 0x98) + -4;
    *(code **)(iVar3 + 8) = FUN_ram_02e054ba;
    *(int *)(iVar3 + 0x98) = iVar2;
    FUN_ram_02d7e336(*(undefined4 *)(iVar3 + 0x68),iVar2,0);
  }
  return iVar1 != 0;
}
