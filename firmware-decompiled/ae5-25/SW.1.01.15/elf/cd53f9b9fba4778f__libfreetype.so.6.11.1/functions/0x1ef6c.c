// 功能：功能未能确认；可见对 FT_Get_Kerning 的调用。
// 名称：FT_Get_PFR_Kerning
// 地址：0x1ef6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_PFR_Kerning(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 6;
  }
  iVar1 = FUN_0001eec0();
  if (iVar1 == 0) {
    uVar2 = FT_Get_Kerning(param_1,param_2,param_3,2,param_4);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ef94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2,param_3,param_4);
  return uVar2;
}
