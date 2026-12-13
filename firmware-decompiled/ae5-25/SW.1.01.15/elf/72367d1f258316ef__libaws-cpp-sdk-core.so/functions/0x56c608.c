// 功能：功能未能确认；可见对 aws_backtrace、aws_backtrace_symbols 的调用。
// 名称：aws_backtrace_print
// 地址：0x56c608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_backtrace_print(FILE *param_1,int *param_2)

{
  undefined1 auStack_21c [512];
  undefined4 local_1c;
  void *local_18;
  uint local_14;
  int *local_10;
  uint local_c;

  local_10 = param_2;
  if ((param_2 != (int *)0x0) &&
     (fprintf(param_1,"Signal received: %d, errno: %d\n",*param_2,param_2[1]), *local_10 == 0xb)) {
    fprintf(param_1,"  SIGSEGV @ 0x%p\n",(void *)local_10[3]);
  }
  local_14 = aws_backtrace(auStack_21c,0x80);
  local_18 = (void *)aws_backtrace_symbols(auStack_21c,local_14);
  if (local_18 == (void *)0x0) {
    fwrite("Unable to decode backtrace via backtrace_symbols\n",1,0x31,param_1);
  }
  else {
    fwrite("################################################################################\n",1,
           0x51,param_1);
    fwrite("Stack trace:\n",1,0xd,param_1);
    fwrite("################################################################################\n",1,
           0x51,param_1);
    for (local_c = 1; local_c < local_14; local_c = local_c + 1) {
      local_1c = *(undefined4 *)(local_c * 4 + (int)local_18);
      fprintf(param_1,"%s\n",local_1c);
    }
    fflush(param_1);
    free(local_18);
  }
  return;
}
