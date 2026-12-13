// 功能：功能未能确认；可见对 __android_log_print、FS_Seek 的调用。
// 名称：IPC_FS_SeekHandler
// 地址：0x1f50c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_FS_SeekHandler(undefined4 *param_1)

{
  undefined8 uVar1;

  if (param_1[2] == 0) {
    __android_log_print(6,"Filesystem","[FS ERR]Null FileHandle\n");
    *param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  uVar1 = FS_Seek(param_1[2],param_1[6],param_1[4],param_1[5],param_1[6]);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return 0;
}
