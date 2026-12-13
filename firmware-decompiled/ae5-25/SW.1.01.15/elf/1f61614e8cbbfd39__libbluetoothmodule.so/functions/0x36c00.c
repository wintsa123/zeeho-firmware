// 功能：通过表中偏移 0xe8 处的函数指针转发调用。
// 名称：BTIMPL_GetVersion
// 地址：0x36c00
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetVersion(unsigned char*, int) */

void BlueToothModuleImpl::BTIMPL_GetVersion(uchar *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00036c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*spbluetooth + 0xe8))();
  return;
}
