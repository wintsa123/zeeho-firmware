// 功能：功能未能确认；可见函数指针操作。
// 名称：BTAudioIMPL_isAvrcp14BrowsingChanelSupported
// 地址：0x36b88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_isAvrcp14BrowsingChanelSupported(void*) */

undefined1 BlueToothModuleImpl::BTAudioIMPL_isAvrcp14BrowsingChanelSupported(void *param_1)

{
  undefined4 in_r1;
  undefined4 uStack_c;

  uStack_c = in_r1;
  (**(code **)(*spbluetooth + 0x1dc))
            (spbluetooth,in_r1,(int)&uStack_c + 3,*(code **)(*spbluetooth + 0x1dc),param_1);
  return uStack_c._3_1_;
}
