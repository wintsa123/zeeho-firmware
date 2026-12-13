// 功能：功能未能确认；可见对 l2cap_disconnect 的调用。
// 名称：lib_avbp_ct_disconnect
// 地址：0x65eec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avbp_ct_disconnect(void)

{
  undefined4 in_r3;

  if (DAT_0015b090 == 4) {
    l2cap_disconnect(DAT_0015b096,0,4,&DAT_0015b088,in_r3);
    return 0;
  }
  return 0xc;
}
