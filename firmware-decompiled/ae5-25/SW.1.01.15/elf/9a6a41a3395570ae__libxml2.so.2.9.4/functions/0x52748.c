// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：xmlMemShow
// 地址：0x52748
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMemShow(FILE *param_1)

{
  if (param_1 == (FILE *)0x0) {
    return;
  }
  fprintf(param_1,"      MEMORY ALLOCATED : %lu, MAX was %lu\n",DAT_000f70d4,DAT_000f70dc);
  return;
}
