// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f048、FUN_0000f878、FUN_0000d35c、FUN_0000f884、FUN_0000d2f4，操作全局量 DAT_0003badc、LAB_0000cd76，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000cd50
// 地址：0xcd50
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000cd50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;

  uVar1 = FUN_0000f048();
  FUN_0000f878();
  DAT_0003badc = DAT_0003badc + 1;
LAB_0000cd76:
  DAT_0003bad8 = 0;
  piVar6 = (int *)DAT_0003eef8;
  do {
    if (piVar6 == (int *)0x0) {
      DAT_0003badc = DAT_0003badc + -1;
      if ((param_1 == 0) && (DAT_0003badc == 0)) {
        piVar6 = (int *)DAT_0003eef8;
        while (piVar6 != (int *)0x0) {
          iVar4 = *piVar6;
          FUN_0000d35c(piVar6,uVar1);
          piVar6 = (int *)iVar4;
        }
        DAT_0003eef8 = 0;
      }
      FUN_0000f884();
      return;
    }
    iVar4 = piVar6[1];
    iVar7 = (int)(piVar6 + iVar4 * 3 + 3);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      pcVar5 = *(code **)(iVar7 + -0xc);
      if ((pcVar5 != (code *)0x0) && ((param_1 == 0 || (param_1 == *(int *)(iVar7 + -4))))) {
        uVar3 = *(undefined4 *)(iVar7 + -8);
        iVar2 = FUN_0000d2f4(piVar6,uVar1,3);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar7 + -0xc) = 0;
          FUN_0000d2f4(piVar6,uVar1,1);
        }
        FUN_0000f884();
        (*pcVar5)(uVar3);
        FUN_0000f878();
        if (DAT_0003bad8 != 0) goto LAB_0000cd76;
      }
      iVar7 = iVar7 + -0xc;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
