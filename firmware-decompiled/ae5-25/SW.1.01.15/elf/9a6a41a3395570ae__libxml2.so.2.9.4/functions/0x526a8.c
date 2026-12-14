// 功能：实现 xmlMemDisplayLast：处理相关业务逻辑；调用 fwrite、compiled、fopen64、fclose，使用字符串 "Memory list not compiled (MEM_LIST not define…"，根据条件分支处理。
// 名称：xmlMemDisplayLast
// 地址：0x526a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMemDisplayLast(FILE *param_1,int param_2)

{
  FILE *__s;

  if (param_2 < 1) {
    return;
  }
  if (param_1 != (FILE *)0x0) {
    fwrite("Memory list not compiled (MEM_LIST not defined !)\n",1,0x32,param_1);
    return;
  }
  __s = fopen64(".memorylist","w");
  if (__s == (FILE *)0x0) {
    return;
  }
  fwrite("Memory list not compiled (MEM_LIST not defined !)\n",1,0x32,__s);
  fclose(__s);
  return;
}
