// 功能：功能未能确认；可见对 xmlDocDump、fputs 的调用。
// 名称：xmlRelaxNGDumpTree
// 地址：0x99e20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGDumpTree(FILE *param_1,int param_2)

{
  char *__s;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    __s = "RelaxNG empty or failed to compile\n";
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      xmlDocDump(param_1,*(int *)(param_2 + 8));
      return;
    }
    __s = "no document\n";
  }
  fputs(__s,param_1);
  return;
}
