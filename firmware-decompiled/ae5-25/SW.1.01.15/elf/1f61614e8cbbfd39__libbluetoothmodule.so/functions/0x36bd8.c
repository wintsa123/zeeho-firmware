// 功能：功能未能确认；通过 *spbluetooth + 0x1e4 处的函数指针间接调用。
// 名称：BTAudioIMPL_listPlayerSettingRepeatValidValues
// 地址：0x36bd8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_listPlayerSettingRepeatValidValues(void*, unsigned int*) */

bool __thiscall
BlueToothModuleImpl::BTAudioIMPL_listPlayerSettingRepeatValidValues
          (BlueToothModuleImpl *this,void *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*spbluetooth + 0x1e4))(spbluetooth,param_1,2,param_2);
  return iVar1 != 0;
}
