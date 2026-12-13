// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_AllowAudioDsp，不传入参数。
// 名称：btAllowAudioDsp
// 地址：0x2b77c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAllowAudioDsp() */

void BlueToothModule::btAllowAudioDsp(void)

{
  BlueToothModuleImpl::BTIMPL_AllowAudioDsp();
  return;
}
