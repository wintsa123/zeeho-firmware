// 功能：功能未能确认；可见对 fsetpos、perror 的调用。
// 名称：FUN_00012928
// 地址：0x12928
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012928(int param_1,fpos_t *param_2)

{
  int iVar1;

  iVar1 = fsetpos(*(FILE **)(param_1 + 0x34),param_2);
  if (iVar1 != 0) {
    perror(*(char **)(param_1 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00011ce4(param_1,5,"fsetpos");
  }
  return;
}
