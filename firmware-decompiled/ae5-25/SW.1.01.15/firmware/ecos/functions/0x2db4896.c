// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db9248，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db4896
// 地址：0x2db4896
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4896(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_2 == (undefined4 *)0x0) {
    return -0x18;
  }
  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,1);
  iVar3 = -5;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    iVar3 = 2;
    if ((iVar2 != 0) && ((*piVar1 == 1 || (iVar3 = -2, *piVar1 == 8)))) {
      iVar3 = FUN_ram_02db9248(piVar1,param_2);
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  if (iVar3 != 0) {
    *param_2 = 0;
  }
  return iVar3;
}
