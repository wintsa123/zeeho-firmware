// 功能：功能未能确认；可见对 xmlNodeGetContent、fputs 的调用。
// 名称：FUN_00077660
// 地址：0x77660
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00077660(FILE *param_1,int param_2)

{
  char *param2;

  param2 = (char *)xmlNodeGetContent(*(undefined4 *)(param_2 + 4));
  if (param2 == (char *)0x0) {
    fputs("  Annot: empty\n",param_1);
    return;
  }
  fprintf(param_1,"  Annot: %s\n",param2);
  (*xmlFree)(param2);
  return;
}
