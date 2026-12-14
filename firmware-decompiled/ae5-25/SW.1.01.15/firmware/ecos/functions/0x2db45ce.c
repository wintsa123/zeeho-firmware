// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02dba58a，操作全局量 LAB_ram_02db4622，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db45ce
// 地址：0x2db45ce
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db45ce(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar2 = FUN_ram_02db21dc(iVar1,1);
  iVar3 = -5;
  if (iVar2 != 0) {
    iVar3 = FUN_ram_02db2476(iVar1,1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar2 = FUN_ram_02dba58a(iVar1);
      iVar3 = -0xe;
      if ((iVar2 < 0) || (iVar3 = FUN_ram_02db8b84(iVar1), iVar3 < 0)) goto LAB_ram_02db4622;
    }
    *(undefined4 *)(iVar1 + 4) = 1;
    FUN_ram_02db24c6(iVar1);
  }
LAB_ram_02db4622:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar3;
}
