// 功能：功能未能确认；可见对 free_map_info_list 的调用。
// 名称：FUN_00011b0c
// 地址：0x11b0c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void FUN_00011b0c(undefined4 param_1,int *param_2)

{
  if (*param_2 + -1 == 0) {
    free(param_2);
    free_map_info_list(param_1);
    return;
  }
  *param_2 = *param_2 + -1;
  return;
}
