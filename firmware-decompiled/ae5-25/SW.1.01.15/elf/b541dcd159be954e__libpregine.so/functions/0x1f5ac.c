// 功能：功能未能确认；可见对 __android_log_print、FS_Close 的调用。
// 名称：IPC_FS_CloseHandler
// 地址：0x1f5ac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_FS_CloseHandler(undefined4 *param_1)

{
  int iVar1;

  if (param_1[2] == 0) {
    __android_log_print(6,"Filesystem","[FS ERR]Null FileHandle\n");
    *param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  iVar1 = FS_Close(param_1[2]);
  *param_1 = 0;
  param_1[3] = iVar1;
  return 0;
}
