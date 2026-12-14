// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02dbaabc、FUN_ram_02d1adb8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db730c
// 地址：0x2db730c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db730c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  if ((piVar1[1] == 2) || (piVar1[1] == 1)) {
    uVar3 = 3;
  }
  else if ((*piVar1 == 1) || (uVar3 = 0xfffffffe, *piVar1 == 8)) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    uVar3 = 2;
    if ((iVar2 != 0) && ((*piVar1 == 1 || (uVar3 = 0, *piVar1 == 8)))) {
      uVar3 = FUN_ram_02dbaabc(piVar1,param_2,param_3);
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
