// 功能：实现 rtw_mi_buddy_sreset_adapter_hdl：处理相关业务逻辑；调用 FUN_0003c118。
// 名称：rtw_mi_buddy_sreset_adapter_hdl
// 地址：0x3d2bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_sreset_adapter_hdl(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];

  local_9[0] = param_2;
  FUN_0003c118(param_1,1,local_9,_rtw_mi_sreset_adapter_hdl);
  return;
}
