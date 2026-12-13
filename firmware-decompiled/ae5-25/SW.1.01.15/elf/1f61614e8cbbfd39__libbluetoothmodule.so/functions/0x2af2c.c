// 功能：通过过程链接表转发对 BlueToothModuleImpl::BTIMPL_SendHidData 的调用。
// 名称：BTIMPL_SendHidData
// 地址：0x2af2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModuleImpl::BTIMPL_SendHidData(void *param_1,char *param_2,int param_3)

{
  BTIMPL_SendHidData(param_1,param_2,param_3);
  return;
}
