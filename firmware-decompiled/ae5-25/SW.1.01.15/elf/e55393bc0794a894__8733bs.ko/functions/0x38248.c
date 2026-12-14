// 功能：实现 mlmeext_sta_del_event_callback：处理相关业务逻辑；调用 is_client_associated_to_ap、is_IBSS_empty、FUN_0002c858，根据条件分支处理。
// 名称：mlmeext_sta_del_event_callback
// 地址：0x38248
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void mlmeext_sta_del_event_callback(undefined4 param_1)

{
  int iVar1;

  iVar1 = is_client_associated_to_ap();
  if ((iVar1 != 0) || (iVar1 = is_IBSS_empty(param_1), iVar1 != 0)) {
    FUN_0002c858(param_1);
  }
  return;
}
