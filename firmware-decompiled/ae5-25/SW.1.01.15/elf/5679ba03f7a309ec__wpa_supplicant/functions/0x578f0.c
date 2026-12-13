// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_000578f0
// 地址：0x578f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000578f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_0005918a(param_2,param_3,param_3,param_4,param_4);
  if (-1 < iVar1) {
    if ((*(char *)(*param_1 + 5) == '\0') || (param_4 != 0)) {
      FUN_00054846(param_1,"Set Listen channel: reg_class %u channel %u",param_2,param_3);
      if (param_1[1] == 0) {
        iVar1 = *param_1;
        *(char *)(iVar1 + 3) = (char)param_2;
        *(char *)(iVar1 + 4) = (char)param_3;
        *(char *)(iVar1 + 5) = (char)param_4;
        return 0;
      }
      FUN_00054846(param_1,"Defer setting listen channel");
      *(char *)(param_1 + 0x17d) = (char)param_2;
      *(char *)((int)param_1 + 0x5f5) = (char)param_3;
      *(char *)((int)param_1 + 0x5f6) = (char)param_4;
      return 0;
    }
    FUN_00054846(param_1,
                 "Listen channel was previously configured - do not override based on optimization")
    ;
  }
  return 0xffffffff;
}
