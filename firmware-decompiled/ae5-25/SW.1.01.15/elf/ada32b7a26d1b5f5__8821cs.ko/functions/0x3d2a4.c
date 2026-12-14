// 功能：实现 rtw_mi_buddy_p2p_chk_state：处理相关业务逻辑；调用 FUN_0003c092。
// 名称：rtw_mi_buddy_p2p_chk_state
// 地址：0x3d2a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_p2p_chk_state(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];

  local_9[0] = param_2;
  FUN_0003c092(param_1,1,local_9,_rtw_mi_p2p_chk_state);
  return;
}
