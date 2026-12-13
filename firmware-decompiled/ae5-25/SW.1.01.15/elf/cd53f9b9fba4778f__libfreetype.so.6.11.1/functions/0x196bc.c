// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FT_Face_GetVariantsOfChar
// 地址：0x196bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Face_GetVariantsOfChar(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_000195f0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000196da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x20))(iVar1,*(undefined4 *)(param_1 + 100),param_2);
  return uVar2;
}
