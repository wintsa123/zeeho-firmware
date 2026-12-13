// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：IPC_FS_ioctlHandler
// 地址：0x1f5e4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int IPC_FS_ioctlHandler(int *param_1)

{
  int iVar1;

  if (param_1[2] == 0) {
    *param_1 = -4;
    return -4;
  }
  if (param_1[3] == 0x1003) {
    iVar1 = ioctl(param_1[2],0x4601);
    *param_1 = iVar1;
    return iVar1;
  }
  return *param_1;
}
