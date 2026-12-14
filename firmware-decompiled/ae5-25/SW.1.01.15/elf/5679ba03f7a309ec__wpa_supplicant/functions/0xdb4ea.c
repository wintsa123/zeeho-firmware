// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_cb_clone、nl_socket_get_fd、setsockopt、nl_send_auto_complete、nl_geterror，使用字符串 "nl80211: nl_send_auto_complete() failed: %s"，并访问全局量 LAB_000da0cc_1，根据条件分支处理。
// 名称：FUN_000db4ea
// 地址：0xdb4ea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000db4ea(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined1 *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_30 [3];

  local_30[0] = -0xc;
  iVar1 = -0xc;
  if (param_3 != 0) {
    iVar1 = nl_cb_clone(*param_1);
    if (iVar1 != 0) {
      local_30[1] = 1;
      iVar2 = nl_socket_get_fd(param_2);
      setsockopt(iVar2,0x10e,0xb,local_30 + 1,4);
      local_30[1] = 1;
      iVar2 = nl_socket_get_fd(param_2);
      setsockopt(iVar2,0x10e,10,local_30 + 1,4);
      local_30[0] = nl_send_auto_complete(param_2,param_3);
      if (local_30[0] < 0) {
        uVar3 = nl_geterror();
        FUN_000204c8(3,"nl80211: nl_send_auto_complete() failed: %s",uVar3);
        local_30[0] = -9;
      }
      else {
        piVar4 = local_30;
        local_30[0] = 1;
        nl_cb_err(iVar1,3,&LAB_000da0cc_1,piVar4);
        nl_cb_set(iVar1,1,3,&LAB_000d9e2e_1,piVar4);
        if (param_6 == (undefined1 *)0x0) {
          param_6 = &LAB_000d9e26_1;
        }
        else {
          *param_7 = (int)piVar4;
          piVar4 = param_7;
        }
        nl_cb_set(iVar1,4,3,param_6,piVar4);
        if (param_4 != 0) {
          nl_cb_set(iVar1,0,3,param_4,param_5);
        }
        while (0 < local_30[0]) {
          iVar2 = nl_recvmsgs(param_2,iVar1);
          if (iVar2 == -0x21) {
            uVar3 = nl_geterror();
            FUN_000204c8(2,"nl80211: %s; convert to -EAGAIN",uVar3);
            local_30[0] = -0xb;
          }
          else if (iVar2 < 0) {
            uVar3 = nl_geterror();
            FUN_000204c8(3,"nl80211: %s->nl_recvmsgs failed: %d (%s)","send_and_recv",iVar2,uVar3);
          }
        }
      }
    }
    nl_cb_put(iVar1);
    FUN_000db468(param_3);
    nlmsg_free(param_3);
    iVar1 = local_30[0];
  }
  return iVar1;
}
