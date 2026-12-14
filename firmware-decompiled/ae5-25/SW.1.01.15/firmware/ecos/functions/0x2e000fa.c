// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbee4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e000fa
// 地址：0x2e000fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e000fa(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_ram_02ddbee4(0x33);
  if ((((iVar2 == 0) && (iVar2 = FUN_ram_02ddbee4(0x35), iVar2 == 0)) &&
      (iVar2 = FUN_ram_02ddbee4(0x36), iVar2 == 0)) && (iVar2 = FUN_ram_02ddbee4(0x37), iVar2 == 0))
  {
    uVar3 = 0xfffffffc;
  }
  else {
    uVar3 = 0;
  }
  iVar2 = FUN_ram_02ddbee4(0x37);
  if ((iVar2 == 0) && (iVar2 = FUN_ram_02ddbee4(0x36), iVar2 == 0)) {
    iVar2 = FUN_ram_02ddbee4(0x35);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02ddbee4(0x33);
      if (iVar2 == 0) {
        return uVar3;
      }
      if (0x2d0 < *(int *)(param_1 + 0x614)) {
        return 0xffffffd4;
      }
      bVar1 = *(int *)(param_1 + 0x618) < 0x241;
    }
    else {
      if (0x500 < *(int *)(param_1 + 0x614)) {
        return 0xffffffd4;
      }
      bVar1 = *(int *)(param_1 + 0x618) < 0x2d1;
    }
  }
  else {
    if (0x780 < *(int *)(param_1 + 0x614)) {
      return 0xffffffd4;
    }
    bVar1 = *(int *)(param_1 + 0x618) < 0x439;
  }
  if (bVar1) {
    return uVar3;
  }
  return 0xffffffd4;
}
