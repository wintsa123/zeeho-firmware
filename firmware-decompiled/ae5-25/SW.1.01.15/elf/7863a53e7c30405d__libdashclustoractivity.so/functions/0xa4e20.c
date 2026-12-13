// 功能：通过过程链接表转发对 IpcModule::ipc_set_camera 的调用。
// 名称：ipc_set_camera
// 地址：0xa4e20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IpcModule::ipc_set_camera(uchar param_1)

{
  ipc_set_camera(param_1);
  return;
}
