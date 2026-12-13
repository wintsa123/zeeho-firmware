// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02de464e
// 地址：0x2de464e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02de464e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int extraout_a1;
  int iVar4;
  int unaff_gp;

  if (param_1 != 0) {
    iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02ea6880,0x10);
    return iVar1 == 0;
  }
  iVar1 = FUN_ram_02d1b476(0x2000);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","CT_ASF_IsASFFile");
  }
  else {
    *(undefined4 *)(unaff_gp + -0x1def4) = param_3;
    iVar4 = 6;
    do {
      FUN_ram_02d10b6c(iVar1,0,0x2000);
      pcVar3 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
      (*pcVar3)(param_4,pcVar3,0,0,0);
      if ((extraout_a1 < 0) ||
         (iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                            (param_4,iVar1,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4)),
         iVar2 < 0)) break;
      if (0xf < iVar2) {
        iVar4 = FUN_ram_02e6c046(iVar1,&DAT_ram_02ea6880,0x10);
        FUN_ram_02d1b5be(iVar1);
        return iVar4 == 0;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_ram_02d1b5be(iVar1);
  }
  return false;
}
