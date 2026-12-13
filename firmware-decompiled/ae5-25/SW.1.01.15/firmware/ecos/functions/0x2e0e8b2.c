// 功能：功能未能确认；通过 param_3 + 4 处的函数指针间接调用。
// 名称：FUN_ram_02e0e8b2
// 地址：0x2e0e8b2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e0e8b2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_a1;
  int unaff_gp;

  iVar1 = FUN_ram_02d1b476(0x1000);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","CT_APE_IsAPEFile");
  }
  else {
    *(int *)(unaff_gp + -0x1dec8) = param_3;
    (**(code **)(param_3 + 4))(param_4,*(code **)(param_3 + 4),0,0,0);
    iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec8))
                      (param_4,iVar1,4,(code *)**(undefined4 **)(unaff_gp + -0x1dec8));
    if ((-1 < iVar2) && (-1 < extraout_a1)) {
      iVar2 = FUN_ram_02e6c046(iVar1,&DAT_ram_02ea9d3c,3);
      FUN_ram_02d1b5be(iVar1);
      return iVar2 == 0;
    }
    FUN_ram_02d1b5be(iVar1);
  }
  return false;
}
