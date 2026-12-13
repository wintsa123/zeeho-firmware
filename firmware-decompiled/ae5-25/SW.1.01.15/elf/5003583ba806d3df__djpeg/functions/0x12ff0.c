// 功能：功能未能确认；可见对 fflush、ferror 的调用。
// 名称：FUN_00012ff0
// 地址：0x12ff0
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_00012ff0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  fflush(*(FILE **)(param_2 + 0xc));
  iVar1 = ferror(*(FILE **)(param_2 + 0xc));
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  puVar2[5] = 0x25;
                    /* WARNING: Could not recover jumptable at 0x00013012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1);
  return;
}
