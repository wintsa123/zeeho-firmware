// 功能：功能未能确认；检查条件 *param_3 == 0。
// 名称：FUN_0004333c
// 地址：0x4333c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004333c(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = FUN_00044eb0(param_1,param_2,*param_3,param_4,param_4), iVar2 < 0))
  {
LAB_00043346:
    uVar1 = 0xffffffff;
  }
  else {
    *param_3 = iVar2;
    FUN_00020888(2,"RSN: Set own RSNXE default",param_2);
    if (*(int *)(param_1 + 0x4a4) == 0) {
      if (*param_3 == 0) {
        return 0;
      }
      iVar2 = FUN_00025314(param_2);
      *(int *)(param_1 + 0x4a4) = iVar2;
      if (iVar2 == 0) goto LAB_00043346;
      *(int *)(param_1 + 0x4a8) = *param_3;
    }
    else {
      FUN_00020888(2,"RSN: Leave previously set RSNXE default",*(int *)(param_1 + 0x4a4),
                   *(undefined4 *)(param_1 + 0x4a8));
    }
    uVar1 = 0;
  }
  return uVar1;
}
