// 功能：实现 get_backtrace_symbols_ptrace：查询、读取或获取所需数据；调用 find_symbol_ptrace、strdup、demangle_symbol_name，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_backtrace_symbols_ptrace
// 地址：0x11842
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void get_backtrace_symbols_ptrace(int param_1,int *param_2,int param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int local_28;
  int *local_24;

  piVar3 = param_4 + param_3 * 5;
  local_28 = param_1;
  local_24 = param_2;
  for (; param_4 != piVar3; param_4 = param_4 + 5) {
    iVar2 = *param_2;
    param_4[2] = 0;
    param_4[3] = 0;
    *param_4 = iVar2;
    param_4[1] = 0;
    param_4[4] = 0;
    find_symbol_ptrace(param_1,iVar2,&local_28,&local_24);
    if ((local_28 != 0) &&
       (*param_4 = *param_2 - *(int *)(local_28 + 4), *(char *)(local_28 + 0x14) != '\0')) {
      pcVar1 = strdup((char *)(local_28 + 0x14));
      param_4[2] = (int)pcVar1;
    }
    if (local_24 != (int *)0x0) {
      pcVar1 = (char *)local_24[2];
      param_4[1] = *local_24;
      pcVar1 = strdup(pcVar1);
      param_4[3] = (int)pcVar1;
      iVar2 = demangle_symbol_name();
      param_4[4] = iVar2;
    }
    param_2 = param_2 + 3;
  }
  return;
}
