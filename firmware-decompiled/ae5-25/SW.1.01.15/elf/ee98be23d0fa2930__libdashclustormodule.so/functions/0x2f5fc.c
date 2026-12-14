// 功能：蓝牙配对确认接口 api_btphone_confirm_btPair：经跳板 LAB_000267a4 转发，参数为 this+0x4d0 的蓝牙服务对象与确认标志。
// 名称：api_btphone_confirm_btPair
// 地址：0x2f5fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_confirm_btPair(_BTAddr*, bool) */

void Api_BtPhone::api_btphone_confirm_btPair(_BTAddr *param_1,bool param_2)

{
  (*(code *)&LAB_000267a4)(*(undefined4 *)(param_1 + 0x4d0),param_2);
  return;
}
