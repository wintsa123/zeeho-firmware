// 功能：功能未能确认；可见对 FS_Open 的调用。
// 名称：IPC_FS_OpenHandler
// 地址：0x1f4f4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_FS_OpenHandler(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FS_Open(param_1 + 4,param_1[3]);
  *param_1 = 0;
  param_1[2] = uVar1;
  return 0;
}
