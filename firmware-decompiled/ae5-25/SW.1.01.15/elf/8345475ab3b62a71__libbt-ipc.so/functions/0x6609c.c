// 功能：功能未能确认；可见对 l2cap_disconnect 的调用。
// 名称：FUN_0006609c
// 地址：0x6609c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006609c(void)

{
  if (DAT_00162c98 == 2) {
    l2cap_disconnect(DAT_00162cba,0x13);
    if (DAT_00162ca4 == 1) {
      FUN_00065f60(0);
      return;
    }
  }
  return;
}
