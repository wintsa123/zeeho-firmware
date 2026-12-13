// 功能：功能未能确认；可见对 memcmp、l2cap_disconnect 的调用。
// 名称：lib_avdtp_disconnect
// 地址：0x67b4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_disconnect(void *param_1)

{
  int iVar1;

  iVar1 = memcmp(&DAT_00162cb4,param_1,6);
  if ((iVar1 == 0) && (DAT_00162ca4 == 2)) {
    l2cap_disconnect(DAT_00162cba,0x13);
  }
  return 1;
}
