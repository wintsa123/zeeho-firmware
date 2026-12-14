// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14ce8、FUN_ram_02d13f08、FUN_ram_02d136b8、FUN_ram_02e6ccea、FUN_ram_02e6c3c2，返回处理结果。
// 名称：FUN_ram_02e45254
// 地址：0x2e45254
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e45254(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar3 = FUN_ram_02d14ce8();
  uVar3 = FUN_ram_02d13f08(uVar3,0x53c8d4f1,0x400921fb);
  FUN_ram_02d136b8(uVar3,0,0x40668000);
  uVar3 = FUN_ram_02e6ccea();
  uVar3 = FUN_ram_02d13f08(param_3,param_4,uVar3);
  FUN_ram_02e6c3c2(uVar3,8);
  iVar1 = FUN_ram_02d14ba8();
  uVar2 = iVar1 * (uint)(-0x201 < iVar1) | (uint)(iVar1 < -0x200) * -0x200;
  return uVar2 * ((int)uVar2 < 0x1ff) & 0x3ff | (uint)(0x1fe < (int)uVar2) * 0x1ff;
}
