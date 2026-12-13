// 功能：功能未能确认；蓝牙电话接口 api_bt_SetState 通过 LAB_00026a54 间接转交，实际处理方法待核。
// 名称：api_bt_SetState
// 地址：0x2f56a
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_bt_SetState(bool) */

void Api_BtPhone::api_bt_SetState(bool param_1)

{
  (*(code *)&LAB_00026a54)(*(undefined4 *)(param_1 + 0x4d0));
  return;
}
