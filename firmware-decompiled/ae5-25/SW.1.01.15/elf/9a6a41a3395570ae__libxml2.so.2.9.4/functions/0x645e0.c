// 功能：功能未能确认；可见对 xmlDocDump、xmlDebugDumpAttrList 的调用。
// 名称：xmlShellPrintNode
// 地址：0x645e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlShellPrintNode(int param_1)

{
  FILE *__stream;

  __stream = stdout;
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 9) {
    xmlDocDump(stdout,param_1);
  }
  else if (*(int *)(param_1 + 4) == 2) {
    xmlDebugDumpAttrList(stdout,param_1,0);
  }
  else {
    xmlElemDump(stdout,*(undefined4 *)(param_1 + 0x20));
  }
  fputc(10,__stream);
  return;
}
