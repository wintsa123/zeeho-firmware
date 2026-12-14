// 功能：实现 _linked_info_dump：输出日志或调试信息；调用 rtw_hal_get_def_var、rtw_hal_set_odm_var，根据条件分支处理，读写参数对象字段。
// 名称：_linked_info_dump
// 地址：0x38262
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _linked_info_dump(int param_1)

{
  if (*(char *)(param_1 + 0x476d) == '\0') {
    return;
  }
  rtw_hal_get_def_var(param_1,0x17,0);
  rtw_hal_set_odm_var(param_1,4,0);
  return;
}
