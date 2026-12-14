// 功能：实现 free_ptrace_context：清理、释放相关资源或注销对象；调用 free_symbol_table、free_ptrace_map_info_data_arch、free、free_map_info_list，根据条件分支处理，包含循环遍历。
// 名称：free_ptrace_context
// 地址：0x11d90
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_ptrace_context(int *param_1)

{
  int *piVar1;
  void *__ptr;

  for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    __ptr = (void *)piVar1[4];
    if (__ptr != (void *)0x0) {
      if (*(int *)((int)__ptr + 8) != 0) {
        free_symbol_table();
      }
      free_ptrace_map_info_data_arch(piVar1,__ptr);
      free(__ptr);
      piVar1[4] = 0;
    }
  }
  free_map_info_list(*param_1);
  free(param_1);
  return;
}
