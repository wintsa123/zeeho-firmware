// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b14 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpVersion(void*, unsigned short*)，本件目标 0x36bb4。伪代码可能省略透传参数。
// 名称：btAudioGetAvrcpVersion
// 地址：0x2b8f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpVersion(_BTAddr*, unsigned short*) */

void BlueToothModule::btAudioGetAvrcpVersion(_BTAddr *param_1,ushort *param_2)

{
  (*(code *)&LAB_00029b18)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
