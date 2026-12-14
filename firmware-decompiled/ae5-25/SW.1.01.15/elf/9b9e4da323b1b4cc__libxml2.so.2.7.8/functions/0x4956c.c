// 功能：实现 xmlMemDisplayLast：处理相关业务逻辑；调用 fopen64、fputs、compiled、fclose，使用字符串 ".memorylist"，根据条件分支处理。
// 名称：xmlMemDisplayLast
// 地址：0x4956c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlMemDisplayLast(FILE *param_1,int param_2)

{
  FILE *__stream;

  if (0 < param_2) {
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
  }
  return;
}
