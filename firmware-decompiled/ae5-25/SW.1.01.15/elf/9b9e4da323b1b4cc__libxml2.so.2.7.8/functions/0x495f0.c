// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：xmlMemShow
// 地址：0x495f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlMemShow(FILE *param_1)

{
  if (param_1 == (FILE *)0x0) {
    return;
  }
  fprintf(param_1,"      MEMORY ALLOCATED : %lu, MAX was %lu\n",DAT_000d7018,DAT_000d7020);
  return;
}
