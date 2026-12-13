// 功能：功能未能确认；可见对 VehicleSignalModule::final 的调用。
// 名称：final
// 地址：0x301a4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::final() */

undefined4 __thiscall VehicleSignalPlugin::final(VehicleSignalPlugin *this)

{
  if (*(VehicleSignalModule **)(this + 0x10) != (VehicleSignalModule *)0x0) {
    VehicleSignalModule::final(*(VehicleSignalModule **)(this + 0x10));
  }
  return 0;
}
