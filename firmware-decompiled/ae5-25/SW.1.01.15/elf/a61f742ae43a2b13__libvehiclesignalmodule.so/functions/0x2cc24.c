// 功能：VehicleSignalPlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x2cc24
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::getModuleObj() */

undefined4 __thiscall VehicleSignalPlugin::getModuleObj(VehicleSignalPlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
