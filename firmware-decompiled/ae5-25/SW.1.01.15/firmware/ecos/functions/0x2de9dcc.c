// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de9d50，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02de9dcc
// 地址：0x2de9dcc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de9dcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar2 = 0;
  while( true ) {
    uVar3 = FUN_ram_02de9d50(param_1,param_2,1,0);
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 != 0) break;
    uVar2 = uVar2 + 1;
  }
  iVar1 = FUN_ram_02de9d50(param_1,param_2,uVar2,0);
  return iVar1 + -1 + (1 << (uVar2 & 0x1f));
}
