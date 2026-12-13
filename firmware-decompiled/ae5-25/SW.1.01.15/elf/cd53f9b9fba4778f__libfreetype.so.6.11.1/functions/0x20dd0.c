// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FT_Get_X11_Font_Format
// 地址：0x20dd0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_X11_Font_Format(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00020dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(*(int **)(param_1 + 0x60),"xf86-driver-name");
      return uVar1;
    }
  }
  return 0;
}
