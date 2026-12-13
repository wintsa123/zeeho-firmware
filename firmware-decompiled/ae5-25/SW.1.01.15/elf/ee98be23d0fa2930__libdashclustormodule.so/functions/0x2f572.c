// 功能：功能未能确认；蓝牙电话接口 api_bt_GetStateOn 通过 LAB_00026a54 间接转交，实际处理方法待核。
// 名称：api_bt_GetStateOn
// 地址：0x2f572
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_bt_GetStateOn(bool&) */

void __thiscall Api_BtPhone::api_bt_GetStateOn(Api_BtPhone *this,bool *param_1)

{
  (*(code *)&LAB_00026a54)(*(undefined4 *)(this + 0x4d0),*param_1);
  return;
}
