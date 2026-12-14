// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db8c22，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db4ac2
// 地址：0x2db4ac2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4ac2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar2 = FUN_ram_02db21dc(iVar1,2);
  iVar3 = -5;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(iVar1,1);
    iVar3 = -10;
    if ((iVar2 == 0) && (iVar3 = FUN_ram_02db8c22(iVar1,param_2,param_3,param_4), -1 < iVar3)) {
      iVar3 = FUN_ram_02db9d48(iVar1);
      if (iVar3 < 0) {
        FUN_ram_02dbab7a();
        FUN_ram_02db8b84(iVar1);
      }
      else {
        FUN_ram_02db24a0(iVar1,1);
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar3;
}
