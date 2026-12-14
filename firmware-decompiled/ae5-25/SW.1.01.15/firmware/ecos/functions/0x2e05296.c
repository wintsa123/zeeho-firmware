// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2、FUN_ram_02d7e336，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e05296
// 地址：0x2e05296
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e05296(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar3 + 0x98) + -1;
    *(int *)(iVar3 + 0x98) = iVar1;
    if (*(char *)(iVar3 + 0x74) == '\x01') {
      *(code **)(iVar3 + 8) = FUN_ram_02e0555e;
      FUN_ram_02d7e336(*(undefined4 *)(iVar3 + 0x6c),iVar1,1);
      return 1;
    }
    *(code **)(iVar3 + 8) = FUN_ram_02e04bec;
    uVar2 = 1;
  }
  return uVar2;
}
