// 功能：功能未能确认；可见对 FS_Fstat 的调用。
// 名称：IPC_FS_GetFileStatSizeHandler
// 地址：0x1f610
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void IPC_FS_GetFileStatSizeHandler(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;
  undefined4 uStack_3c;

  if (param_1[2] == 0) {
    *param_1 = 0xfffffffc;
    return;
  }
  uVar1 = FS_Fstat(param_1[2],auStack_70,param_1 + 6);
  param_1[4] = local_40;
  param_1[5] = uStack_3c;
  *param_1 = uVar1;
  return;
}
