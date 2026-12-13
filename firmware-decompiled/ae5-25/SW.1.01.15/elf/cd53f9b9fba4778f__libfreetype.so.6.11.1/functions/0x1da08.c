// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FT_Get_BDF_Property
// 地址：0x1da08
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_BDF_Property(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  *param_3 = 0;
  if (param_1 == 0) {
    return 6;
  }
  pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (((pcVar3 == (code *)0x0) ||
      (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),&DAT_000508f4), iVar1 == 0)) ||
     (*(code **)(iVar1 + 4) == (code *)0x0)) {
    return 6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001da34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2,param_3);
  return uVar2;
}
