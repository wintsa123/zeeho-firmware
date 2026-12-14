// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2aab0 尾跳到 BlueToothModuleImpl::BTAudioIMPL_isAvrcp14BrowsingChanelSupported(void*)，本件目标 0x36b88。伪代码可能省略透传参数。
// 名称：btAudioIsAvrcp14BrowsingChanelSupported
// 地址：0x2b8ee
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported(_BTAddr*) */

void BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported(_BTAddr *param_1)

{
  (*(code *)&LAB_0002aab4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
