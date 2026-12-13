// 功能：功能未能确认；可见对 IpcModule::ipc_init 的调用。
// 名称：startup
// 地址：0x1a142
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::startup() */

undefined4 __thiscall IpcModulePlugin::startup(IpcModulePlugin *this)

{
  if (*(IpcModule **)(this + 0x10) == (IpcModule *)0x0) {
    return 0xffffffff;
  }
  IpcModule::ipc_init(*(IpcModule **)(this + 0x10));
  return 0;
}
