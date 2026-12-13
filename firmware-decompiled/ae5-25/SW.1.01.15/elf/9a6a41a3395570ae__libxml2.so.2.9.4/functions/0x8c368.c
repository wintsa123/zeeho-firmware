// 功能：功能未能确认；可见对 xmlNodeGetContent、fwrite 的调用。
// 名称：FUN_0008c368
// 地址：0x8c368
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008c368(FILE *param_1,int param_2)

{
  char *param2;

  if (param_2 == 0) {
    return;
  }
  param2 = (char *)xmlNodeGetContent(*(undefined4 *)(param_2 + 4));
  if (param2 == (char *)0x0) {
    fwrite("  Annot: empty\n",1,0xf,param_1);
    return;
  }
  fprintf(param_1,"  Annot: %s\n",param2);
  (*xmlFree)(param2);
  return;
}
