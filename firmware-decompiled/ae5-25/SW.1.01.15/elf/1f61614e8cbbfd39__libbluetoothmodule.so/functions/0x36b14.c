// 功能：BlueToothModuleImpl：重置 Config。
// 名称：resetConfig
// 地址：0x36b14
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::resetConfig() */

void __thiscall BlueToothModuleImpl::resetConfig(BlueToothModuleImpl *this)

{
  memset(*(void **)(this + 0x50),0,0x50);
                    /* WARNING: Could not recover jumptable at 0x00036b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*spbluetooth + 0x10))
            (spbluetooth,*(undefined4 *)(this + 0x50),
             "/application/etc/bluetooth/bluetooth_config.xml");
  return;
}
