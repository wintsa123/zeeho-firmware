// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db24a0、FUN_ram_02d1a954、FUN_ram_02db21dc，操作全局量 LAB_ram_02db36d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db36ac
// 地址：0x2db36ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db36ac(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38 [2];

  piVar2 = (int *)FUN_ram_02db240e();
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  bVar1 = false;
  uVar4 = 0;
  do {
    FUN_ram_02d1adfc(piVar2[0x22],0xffffffff);
    if (bVar1) {
LAB_ram_02db36d2:
      iVar3 = *piVar2;
      if (((iVar3 == 4) || (iVar3 == 5)) || (iVar3 == 2)) {
        FUN_ram_02db24a0(piVar2,0x100);
      }
      else {
        local_38[0] = 0x20005;
        iVar3 = FUN_ram_02d1a954(piVar2[6],local_38,8);
        bVar1 = iVar3 != 0;
      }
    }
    else {
      iVar3 = FUN_ram_02db21dc(piVar2,0x40);
      if (iVar3 == 0) {
        uVar4 = 0xfffffffb;
      }
      else {
        iVar3 = FUN_ram_02db22da(piVar2,0x100);
        if (-1 < iVar3) goto LAB_ram_02db36d2;
        uVar4 = 0xfffffff8;
      }
    }
    FUN_ram_02d1adb8(piVar2[0x22]);
    if (!bVar1) {
      return uVar4;
    }
    FUN_ram_02d1aff2(2);
    bVar1 = true;
  } while( true );
}
