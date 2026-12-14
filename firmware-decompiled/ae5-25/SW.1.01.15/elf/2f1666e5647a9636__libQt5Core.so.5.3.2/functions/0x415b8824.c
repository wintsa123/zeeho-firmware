// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 backtrace、backtrace_symbols、fprintf、popen、fileno，使用字符串 "Stack [%d]: "，根据条件分支处理，包含循环遍历。
// 名称：FUN_415b8824
// 地址：0x415b8824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b8824(FILE *param_1)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  int __fd2;
  size_t __n;
  int param2;
  char *__s;
  undefined4 auStack_218 [128];

  iVar1 = backtrace(auStack_218,0x80);
  iVar2 = backtrace_symbols(auStack_218,iVar1);
  param2 = iVar1 + -1;
  fprintf(param_1,"Stack [%d]:\n",iVar1);
  __stream = popen("c++filt","rw");
  if (__stream == (FILE *)0x0) {
    for (; -1 < param2; param2 = param2 + -1) {
      fprintf(param_1,"#%d  %p [%s]\n",param2,(void *)auStack_218[param2],
              *(char **)(iVar2 + param2 * 4));
    }
  }
  else {
    iVar1 = fileno(param_1);
    __fd2 = fileno(__stream);
    dup2(iVar1,__fd2);
    for (; -1 < param2; param2 = param2 + -1) {
      __s = *(char **)(iVar2 + param2 * 4);
      __n = strlen(__s);
      fwrite(__s,1,__n,__stream);
    }
    pclose(__stream);
  }
  return;
}
