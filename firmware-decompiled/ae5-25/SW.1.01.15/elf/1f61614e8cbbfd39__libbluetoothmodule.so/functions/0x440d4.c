// 功能：发出 BlueToothModule 的 SendBytesBleSoundEffectOneFrame 信号。
// 名称：SendBytesBleSoundEffectOneFrame
// 地址：0x440d4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::SendBytesBleSoundEffectOneFrame(int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void BlueToothModule::SendBytesBleSoundEffectOneFrame(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x31,&local_14);
  return;
}
