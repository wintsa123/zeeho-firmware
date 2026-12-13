// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：release_my_map_info_list
// 地址：0x11c30
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void release_my_map_info_list(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00023158);
  FUN_00011b0c(param_1,*(undefined4 *)(param_1 + 0x10));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00023158);
  return;
}
