// 功能：IpcModulePlugin::startup：模块未创建时返回 -1，否则调用 ipc_init 并返回0。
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
