// 功能：从设备删除 IPv4 接口地址：处理重复地址/主地址标记，更新 ifa_list 与哈希表、清除辅助地址标志，发送 RTM_DELADDR 通知和 notifier，按需调用 fib_del_ifaddr/fib_add_ifaddr 同步路由，最后 RCU 释放地址项。
// 名称：__inet_del_ifa
// 地址：0xc0677e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inet_del_ifa(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int iStack_3c;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar5 = *param_2;
  if (iRam00000050 == 0) {
    bVar8 = *(int *)(param_1 + 0xb4) != 0;
  }
  else {
    bVar8 = true;
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x154);
    dump_stack();
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = *(int *)(iVar5 + 8);
    if (((*(uint *)(iVar5 + 0x2c) & 1) == 0) && (piVar6 = (int *)(iVar5 + 8), iVar1 != 0)) {
      iStack_3c = 0;
LAB_c0677ee8:
      do {
        iVar4 = iVar1;
        if (*(int *)(iVar4 + 0x2c) << 0x1f < 0) {
          uVar3 = *(uint *)(iVar5 + 0x20);
          uVar2 = *(uint *)(iVar4 + 0x20);
          if ((uVar3 == uVar2) &&
             (((*(uint *)(iVar5 + 0x1c) ^ *(uint *)(iVar4 + 0x1c)) & uVar3) == 0)) {
            if (bVar8) {
              iVar1 = iVar4;
              while( true ) {
                if ((uVar3 == uVar2) &&
                   (((*(uint *)(iVar5 + 0x1c) ^ *(uint *)(iVar1 + 0x1c)) & uVar3) == 0)) {
                  fib_del_ifaddr(iVar1,iVar5);
                }
                iVar1 = *(int *)(iVar1 + 8);
                if (iVar1 == 0) break;
                uVar3 = *(uint *)(iVar5 + 0x20);
                uVar2 = *(uint *)(iVar1 + 0x20);
              }
              *param_2 = *(int *)(iVar5 + 8);
              inet_hash_remove(iVar5);
              rtmsg_ifa(0x15,iVar5,param_4,param_5);
              blocking_notifier_call_chain(&DAT_c083068c,2,iVar5);
              iVar1 = *(int *)(iVar4 + 8);
              if (iStack_3c != 0) {
                *(int *)(iStack_3c + 8) = iVar1;
                *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar7 + 8);
                *(int *)(iVar7 + 8) = iVar4;
              }
              *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffe;
              rtmsg_ifa(0x14,iVar4,param_4,param_5);
              blocking_notifier_call_chain(&DAT_c083068c,1,iVar4);
              for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
                if ((*(uint *)(iVar5 + 0x20) == *(uint *)(iVar1 + 0x20)) &&
                   (((*(uint *)(iVar5 + 0x1c) ^ *(uint *)(iVar1 + 0x1c)) & *(uint *)(iVar5 + 0x20))
                    == 0)) {
                  fib_add_ifaddr(iVar1);
                }
              }
              goto LAB_c0677f72;
            }
            inet_hash_remove(iVar4);
            *piVar6 = *(int *)(iVar4 + 8);
            rtmsg_ifa(0x15,iVar4,param_4,param_5);
            blocking_notifier_call_chain(&DAT_c083068c,2,iVar4);
            call_rcu_sched(iVar4 + 0x10,0xc0677bc1);
            iVar1 = *piVar6;
            if (*piVar6 == 0) break;
            goto LAB_c0677ee8;
          }
        }
        else if (*(byte *)(iVar5 + 0x28) <= *(byte *)(iVar4 + 0x28)) {
          iVar7 = iVar4;
        }
        piVar6 = (int *)(iVar4 + 8);
        iVar1 = *piVar6;
        iStack_3c = iVar4;
      } while (*piVar6 != 0);
      iVar1 = *(int *)(iVar5 + 8);
    }
    *param_2 = iVar1;
  }
  else {
    *param_2 = *(int *)(iVar5 + 8);
  }
  inet_hash_remove(iVar5);
  rtmsg_ifa(0x15,iVar5,param_4,param_5);
  blocking_notifier_call_chain(&DAT_c083068c,2,iVar5);
LAB_c0677f72:
  if (param_3 == 0) {
    return;
  }
  call_rcu_sched(iVar5 + 0x10,0xc0677bc1);
  return;
}
