// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db237e、FUN_ram_02db2476，使用字符串 "release decoder/render source fail "，并访问全局量 LAB_ram_02db4a90，根据条件分支处理。
// 名称：FUN_ram_02db4a30
// 地址：0x2db4a30
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4a30(void)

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
        if ((iVar2 < 0) || (iVar3 = FUN_ram_02db8b84(iVar1), iVar3 < 0)) goto LAB_ram_02db4a90;
      }
      *(undefined4 *)(iVar1 + 4) = 1;
      FUN_ram_02db24c6(iVar1);
    }
  }
LAB_ram_02db4a90:
  if (*(int *)(iVar1 + 0x214) != 0) {
    iVar2 = FUN_ram_02dce8bc(0,3);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("release decoder/render source fail\n");
    }
    *(undefined4 *)(iVar1 + 0x214) = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar3;
}
