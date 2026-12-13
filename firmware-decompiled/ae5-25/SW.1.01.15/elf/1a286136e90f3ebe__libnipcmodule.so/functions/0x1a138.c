// 功能：功能未能确认；可见对 ipc_init 的调用。
// 名称：initial
// 地址：0x1a138
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::initial() */

undefined4 __thiscall IpcModule::initial(IpcModule *this)

{
  ipc_init(this);
  return 0;
}
