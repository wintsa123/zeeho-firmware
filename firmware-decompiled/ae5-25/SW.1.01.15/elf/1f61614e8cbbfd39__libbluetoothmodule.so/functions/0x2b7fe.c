// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a068 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getOutgoingCallNum(void*, char*)，本件目标 0x3d6a8。伪代码可能省略透传参数。
// 名称：btPhoneGetOutgoingCallNum
// 地址：0x2b7fe
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetOutgoingCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetOutgoingCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002a06c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
