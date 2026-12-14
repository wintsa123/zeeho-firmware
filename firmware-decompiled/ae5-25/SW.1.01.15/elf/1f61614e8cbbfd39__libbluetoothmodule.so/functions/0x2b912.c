// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a0c4 尾跳到 BlueToothModuleImpl::BTAudioIMPL_doNextGroup(void*)，本件目标 0x3f64c。伪代码可能省略透传参数。
// 名称：btAudioDoNextGroup
// 地址：0x2b912
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoNextGroup(_BTAddr*) */

void BlueToothModule::btAudioDoNextGroup(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a0c8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
