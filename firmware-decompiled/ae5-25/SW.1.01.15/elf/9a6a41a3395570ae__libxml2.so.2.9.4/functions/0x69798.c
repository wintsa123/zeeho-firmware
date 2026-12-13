// 功能：功能未能确认；可见对 fputs 的调用。
// 名称：xmlXPathDebugDumpCompExpr
// 地址：0x69798
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathDebugDumpCompExpr(FILE *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_7e [102];

  if (param_1 != (FILE *)0x0 && param_2 != (int *)0x0) {
    iVar1 = 1;
    iVar2 = 0;
    if (0 < param_3) {
      do {
        iVar2 = iVar1;
        acStack_7e[iVar2 * 2 + 1] = ' ';
        acStack_7e[iVar2 * 2] = ' ';
        iVar1 = iVar2 + 1;
      } while (iVar2 < 0x19 && iVar2 < param_3);
      iVar2 = iVar2 * 2;
      iVar1 = iVar2 + 1;
    }
    acStack_7e[iVar1 + 2] = '\0';
    acStack_7e[iVar2 + 2] = '\0';
    fputs(acStack_7e + 2,param_1);
    fprintf(param_1,"Compiled Expression : %d elements\n",*param_2);
    FUN_000691a0(param_1,param_2,param_2[3] * 0x28 + param_2[2],param_3 + 1);
  }
  return;
}
