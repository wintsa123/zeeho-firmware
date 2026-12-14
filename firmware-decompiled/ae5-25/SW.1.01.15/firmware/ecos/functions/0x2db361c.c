// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db22da、FUN_ram_02db24a0，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db361c
// 地址：0x2db361c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db361c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,0x40);
  uVar3 = 0xfffffffb;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db22da(piVar1,0x100);
    uVar3 = 0xfffffff8;
    if (-1 < iVar2) {
      if (*piVar1 == 4) {
        FUN_ram_02db24a0(piVar1,0x200);
      }
      uVar3 = 0;
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
