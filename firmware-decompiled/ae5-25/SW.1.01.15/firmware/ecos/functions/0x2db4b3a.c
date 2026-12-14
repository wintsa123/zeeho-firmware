// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db237e、FUN_ram_02db2476，操作全局量 LAB_ram_02db4b9a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db4b3a
// 地址：0x2db4b3a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4b3a(void)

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
    iVar2 = FUN_ram_02db237e(iVar1);
    iVar3 = -8;
    if (-1 < iVar2) {
      iVar2 = FUN_ram_02db2476(iVar1,1);
      if (iVar2 == 0) {
        iVar3 = 2;
      }
      else {
        iVar2 = FUN_ram_02dbab7a(iVar1);
        iVar3 = -0xe;
        if ((iVar2 < 0) || (iVar3 = FUN_ram_02db8c7a(iVar1), iVar3 < 0)) goto LAB_ram_02db4b9a;
      }
      *(undefined4 *)(iVar1 + 4) = 1;
      FUN_ram_02db24c6(iVar1);
    }
  }
LAB_ram_02db4b9a:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar3;
}
