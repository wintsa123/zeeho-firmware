// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 amsdu_to_msdu、rtw_free_recvframe、rtw_recv_llc_parse、wlanhdr_to_ethhdr、rtw_ap_rx_msdu_act_check，操作全局量 LAB_0004c532，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c438
// 地址：0x4c438
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0004c438(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  undefined1 auStack_28 [12];

  iVar4 = param_1 + 0x1234;
  if (*(char *)(param_2 + 0x23) != '\0') {
    iVar3 = amsdu_to_msdu();
    if (iVar3 == 1) {
      return 1;
    }
    rtw_free_recvframe(param_2,iVar4);
    return iVar3;
  }
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0xac);
  }
  iVar3 = iVar3 + (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30);
  if (*(char *)(param_2 + 0x2f) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(byte *)(param_2 + 0x31);
  }
  uVar1 = rtw_recv_llc_parse(iVar3,(*(int *)(param_2 + 0xa4) -
                                    ((uint)*(byte *)(param_2 + 0x21) +
                                    (uint)*(byte *)(param_2 + 0x30)) & 0xffff) - uVar2 & 0xffff);
  local_2c = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    iVar3 = wlanhdr_to_ethhdr(param_2,uVar1);
    if (iVar3 != 1) {
LAB_0004c532:
      rtw_free_recvframe(param_2,iVar4);
      return iVar3;
    }
  }
  else {
    uVar2 = rtw_ap_rx_msdu_act_check
                      (param_2,param_2 + 0x34,param_2 + 0x3a,iVar3,uVar1,&local_2c,auStack_28);
    if (uVar2 == 0) {
      rtw_free_recvframe(param_2,iVar4);
      return 0;
    }
    iVar3 = wlanhdr_to_ethhdr(param_2,uVar1);
    if (iVar3 != 1) {
      if ((uVar2 & 2) != 0) {
        FUN_00049a24(param_1,local_2c,auStack_28);
      }
      goto LAB_0004c532;
    }
    if (((uVar2 & 2) != 0) &&
       (FUN_00049a64(param_1,*(undefined4 *)(param_2 + 8),uVar2 & 0xff,local_2c,auStack_28),
       (uVar2 & 1) == 0)) {
      *(undefined4 *)(param_2 + 8) = 0;
      rtw_free_recvframe(param_2,iVar4);
      return 1;
    }
  }
  iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar3 == 1) || (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) {
    rtw_free_recvframe(param_2,iVar4);
  }
  else {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0xac);
    }
    iVar3 = FUN_00049b26(param_2,uVar1,*(undefined4 *)(param_2 + 0xa4));
    if (iVar3 != 1) {
      rtw_free_recvframe(param_2,iVar4);
      return iVar3;
    }
    iVar4 = rtw_recv_indicatepkt(param_1,param_2);
    if (iVar4 != 1) {
      return iVar4;
    }
  }
  return 1;
}
