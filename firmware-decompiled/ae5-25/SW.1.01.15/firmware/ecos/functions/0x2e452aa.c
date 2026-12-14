// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14ce8、FUN_ram_02d13f08、FUN_ram_02d136b8、FUN_ram_02e6cb4c、FUN_ram_02d13e50，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e452aa
// 地址：0x2e452aa
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e452aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar3 = FUN_ram_02d14ce8();
  uVar3 = FUN_ram_02d13f08(uVar3,0x53c8d4f1,0x400921fb);
  FUN_ram_02d136b8(uVar3,0,0x40668000);
  uVar3 = FUN_ram_02e6cb4c();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  iVar1 = FUN_ram_02d13e50();
  if (iVar1 < 0) {
    uVar2 = uVar2 ^ 0x80000000;
  }
  uVar3 = FUN_ram_02d13f08(param_3,param_4,(int)uVar3,uVar2);
  FUN_ram_02e6c3c2(uVar3,9);
  iVar1 = FUN_ram_02d14ba8();
  return iVar1 * (uint)(iVar1 < 0x3ff) | (uint)(0x3fe < iVar1) * 0x3ff;
}
