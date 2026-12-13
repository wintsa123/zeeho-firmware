// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FT_Get_PS_Font_Value
// 地址：0x20d30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Get_PS_Font_Value(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 != 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (((pcVar3 != (code *)0x0) &&
        (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"postscript-info"), iVar1 != 0)) &&
       (*(code **)(iVar1 + 0x10) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00020d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar1 + 0x10))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 0;
}
