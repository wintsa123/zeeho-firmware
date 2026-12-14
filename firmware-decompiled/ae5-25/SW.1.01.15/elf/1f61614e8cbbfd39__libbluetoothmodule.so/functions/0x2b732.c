// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29fac 尾跳到 BlueToothModuleImpl::BTSrv_setPairingConfirmation(_BTAddr*, bool)，本件目标 0x40008。伪代码可能省略透传参数。
// 名称：BTSrv_setPairingConfirmation
// 地址：0x2b732
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::BTSrv_setPairingConfirmation(_BTAddr*, bool) */

void BlueToothModule::BTSrv_setPairingConfirmation(_BTAddr *param_1,bool param_2)

{
  (*(code *)&LAB_00029fb0)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
