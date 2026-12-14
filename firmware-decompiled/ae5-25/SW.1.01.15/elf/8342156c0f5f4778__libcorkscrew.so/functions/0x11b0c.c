// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、free_map_info_list，根据条件分支处理，读写参数对象字段。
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
