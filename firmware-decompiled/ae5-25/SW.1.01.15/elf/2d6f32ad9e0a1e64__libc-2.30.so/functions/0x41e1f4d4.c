// 功能：功能未能确认；可见对 getdtablesize 的调用。
// 名称：_rpc_dtablesize
// 地址：0x41e1f4d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rpc_dtablesize(void)

{
  if (DAT_41e64038 == 0) {
    DAT_41e64038 = getdtablesize();
    return DAT_41e64038;
  }
  return DAT_41e64038;
}
