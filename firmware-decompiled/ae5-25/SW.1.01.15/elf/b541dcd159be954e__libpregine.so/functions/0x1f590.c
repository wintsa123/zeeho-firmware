// 功能：功能未能确认；可见对 FS_Write 的调用。
// 名称：IPC_FS_WriteHandler
// 地址：0x1f590
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_FS_WriteHandler(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FS_Write(param_1[2],param_1 + 5,param_1[3]);
  *param_1 = 0;
  param_1[4] = uVar1;
  return 0;
}
