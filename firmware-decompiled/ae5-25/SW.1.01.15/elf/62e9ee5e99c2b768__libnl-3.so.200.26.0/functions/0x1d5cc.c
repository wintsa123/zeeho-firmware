// 功能：功能未能确认；可见对 nl_cb_clone、nl_cb_set 的调用。
// 名称：nl_wait_for_ack
// 地址：0x1d5cc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_wait_for_ack(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cb_clone(*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    nl_cb_set(iVar1,4,3,&LAB_0001c758_1,0);
    uVar2 = nl_recvmsgs(param_1,iVar1);
    nl_cb_put(iVar1);
  }
  return uVar2;
}
