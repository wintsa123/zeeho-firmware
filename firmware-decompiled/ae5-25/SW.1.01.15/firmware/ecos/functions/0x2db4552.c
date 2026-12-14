// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db8946，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db4552
// 地址：0x2db4552
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4552(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return -0x18;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar2 = FUN_ram_02db21dc(iVar1,1);
  if (iVar2 == 0) {
    iVar2 = -5;
  }
  else {
    iVar2 = FUN_ram_02db2476(iVar1,1);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02db8946(iVar1,param_2);
      if (-1 < iVar2) {
        iVar2 = FUN_ram_02dbad4c(iVar1);
        if (iVar2 < 0) {
          FUN_ram_02dba58a();
          FUN_ram_02db8b84(iVar1);
        }
        else {
          FUN_ram_02db24a0(iVar1,1);
        }
      }
    }
    else {
      iVar2 = -10;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar2;
}
