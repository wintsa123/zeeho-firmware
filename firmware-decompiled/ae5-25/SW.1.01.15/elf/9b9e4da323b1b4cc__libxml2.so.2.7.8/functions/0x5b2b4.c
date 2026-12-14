// 功能：实现 xmlXPathDebugDumpCompExpr：输出日志或调试信息；调用 fputs、fprintf、FUN_0005ae94，使用字符串 "Compiled Expression : %d elements "，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathDebugDumpCompExpr
// 地址：0x5b2b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathDebugDumpCompExpr(FILE *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char acStack_7c [104];

  if ((param_1 != (FILE *)0x0) && (param_2 != (int *)0x0)) {
    pcVar1 = acStack_7c;
    for (iVar2 = 0; (iVar2 < param_3 && (iVar2 != 0x19)); iVar2 = iVar2 + 1) {
      pcVar1[1] = ' ';
      *pcVar1 = ' ';
      pcVar1 = pcVar1 + 2;
    }
    acStack_7c[iVar2 * 2 + 1] = '\0';
    acStack_7c[iVar2 * 2] = '\0';
    fputs(acStack_7c,param_1);
    fprintf(param_1,"Compiled Expression : %d elements\n",*param_2);
    FUN_0005ae94(param_1,param_2,param_2[3] * 0x2c + param_2[2],param_3 + 1);
  }
  return;
}
