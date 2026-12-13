// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FT_Get_Sfnt_Table
// 地址：0x19460
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Sfnt_Table(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) << 0x1c < 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if ((pcVar3 != (code *)0x0) &&
       (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"sfnt-table"), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00019488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}
