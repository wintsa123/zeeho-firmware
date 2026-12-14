// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ae70 尾跳到 BlueToothModuleImpl::BTAudioIMPL_listPlayerSettingRepeatValidValues(void*, unsigned int*)，本件目标 0x36bd8。伪代码可能省略透传参数。
// 名称：btAudioListPlayerSettingRepeatValidValues
// 地址：0x2b8fa
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioListPlayerSettingRepeatValidValues(_BTAddr*, unsigned int*) */

void BlueToothModule::btAudioListPlayerSettingRepeatValidValues(_BTAddr *param_1,uint *param_2)

{
  (*(code *)&LAB_0002ae74)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
