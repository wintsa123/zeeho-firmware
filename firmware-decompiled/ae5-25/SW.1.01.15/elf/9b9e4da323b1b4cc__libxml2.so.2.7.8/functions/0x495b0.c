// 功能：功能未能确认；可见对 fopen64、fputs 的调用。
// 名称：xmlMemDisplay
// 地址：0x495b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlMemDisplay(FILE *param_1)

{
  FILE *__stream;

  if (param_1 == (FILE *)0x0) {
    __stream = fopen64(".memorylist","w");
    if (__stream == (FILE *)0x0) {
      return;
    }
  }
  else {
    __stream = param_1;
  }
  fputs("Memory list not compiled (MEM_LIST not defined !)\n",__stream);
  if (param_1 == (FILE *)0x0) {
    fclose(__stream);
    return;
  }
  return;
}
