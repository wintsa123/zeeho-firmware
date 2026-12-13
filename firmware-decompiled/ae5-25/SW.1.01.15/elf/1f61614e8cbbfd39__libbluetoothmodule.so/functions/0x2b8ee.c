// 功能：功能未能确认；蓝牙模块接口 btAudioIsAvrcp14BrowsingChanelSupported 通过 LAB_0002aab4 间接转交，实际处理方法待核。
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
