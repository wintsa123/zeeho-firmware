// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299e8 尾跳到 BlueToothModuleImpl::BTIMPL_GetVersion(unsigned char*, int)，本件目标 0x36c00。伪代码可能省略透传参数。
// 名称：btGetVersion
// 地址：0x2b744
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetVersion(unsigned char*, int) */

void BlueToothModule::btGetVersion(uchar *param_1,int param_2)

{
  (*(code *)&LAB_000299ec)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
