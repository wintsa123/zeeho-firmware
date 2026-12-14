// 功能：实现 xmlMemShow：处理相关业务逻辑；调用 fprintf，使用字符串 "MEMORY ALLOCATED : %lu, MAX was %lu "，并访问全局量 DAT_000f70d4，根据条件分支处理。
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
