// 功能：数据报 unix 接收：取队列 skb、拷贝数据与地址、分离 SCM 凭证/fds 并处理阻塞/peek。
// 名称：unix_dgram_recvmsg
// 地址：0xc0694bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_dgram_recvmsg(int param_1,int *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = *(int *)(param_1 + 0x14);
  uStack_54 = 0xffffffa1;
  uVar6 = 0xffffffa1;
  if ((param_4 & 1) == 0) {
    iVar5 = iVar4 + 0x1d4;
    iStack_58 = 0;
    if ((param_4 & 0x40) == 0) {
      iStack_58 = *(int *)(iVar4 + 0x14c);
    }
    do {
      mutex_lock(iVar5);
      uStack_4c = 0;
      if ((param_4 & 2) != 0) {
        uStack_4c = *(uint *)(iVar4 + 0x198) & ~((int)*(uint *)(iVar4 + 0x198) >> 0x1f);
      }
      iVar2 = __skb_try_recv_datagram(iVar4,param_4,auStack_50,&uStack_4c,&uStack_54,&uStack_5c);
      if (iVar2 != 0) {
        if (iVar4 + 0x204 != *(int *)(iVar4 + 0x204)) {
          __wake_up_sync_key(iVar4 + 0x204,1,1,0x304);
        }
        if ((*param_2 != 0) && (iVar3 = *(int *)(*(int *)(iVar2 + 0x10) + 0x1c8), iVar3 != 0)) {
          __n = *(size_t *)(iVar3 + 4);
          param_2[1] = __n;
          mmiocpy((void *)*param_2,(void *)(iVar3 + 0xc),__n);
        }
        uVar7 = *(int *)(iVar2 + 0x54) - uStack_4c;
        uVar6 = uVar7;
        if ((param_3 <= uVar7) && (uVar6 = param_3, uVar7 != param_3)) {
          param_2[10] = param_2[10] | 0x20;
        }
        uStack_54 = skb_copy_datagram_iter(iVar2,uStack_4c,param_2 + 2,uVar6);
        if (uStack_54 == 0) {
          if (*(int *)(iVar4 + 0x50) << 0x14 < 0) {
            __sock_recv_timestamp(param_2,iVar4,iVar2);
          }
          __memzero(&piStack_3c,0x14);
          piStack_3c = *(int **)(iVar2 + 0x18);
          iStack_30 = *(int *)(iVar2 + 0x1c);
          iStack_2c = *(int *)(iVar2 + 0x20);
          if (piStack_3c != (int *)0x0) {
            HintPreloadData(piStack_3c);
            do {
              ExclusiveAccess(piStack_3c);
              bVar1 = (bool)hasExclusiveAccess(piStack_3c);
            } while (!bVar1);
            *piStack_3c = *piStack_3c + 1;
          }
          uStack_34 = pid_vnr();
          if ((param_4 & 2) == 0) {
            if (*(int *)(iVar2 + 0x24) != 0) {
              unix_detach_fds(&piStack_3c,iVar2);
            }
            if (-1 < *(int *)(iVar4 + 0x198)) {
              uVar7 = *(int *)(iVar4 + 0x198) - *(int *)(iVar2 + 0x54);
              *(uint *)(iVar4 + 0x198) = uVar7 & ~((int)uVar7 >> 0x1f);
            }
          }
          else {
            if (-1 < *(int *)(iVar4 + 0x198)) {
              uVar7 = *(int *)(iVar4 + 0x198) + uVar6;
              *(uint *)(iVar4 + 0x198) = uVar7 & ~((int)uVar7 >> 0x1f);
            }
            if (*(int *)(iVar2 + 0x24) != 0) {
              iStack_38 = scm_fp_dup();
            }
          }
          if ((param_4 & 0x20) != 0) {
            uVar6 = *(int *)(iVar2 + 0x54) - uStack_4c;
          }
          uStack_54 = uVar6;
          if (param_2[8] == 0) {
            if ((*(int *)(param_1 + 8) << 0x1c < 0) || (iStack_38 != 0)) {
              param_2[10] = param_2[10] | 8;
            }
            put_pid(piStack_3c);
            piStack_3c = (int *)0x0;
            if (iStack_38 != 0) {
              __scm_destroy(&piStack_3c);
            }
          }
          else {
            if (*(int *)(param_1 + 8) << 0x1c < 0) {
              uStack_48 = uStack_34;
              iStack_44 = iStack_30;
              if (iStack_30 == -1) {
                iStack_44 = 0xfffe;
              }
              iStack_40 = iStack_2c;
              if (iStack_2c == -1) {
                iStack_40 = 0xfffe;
              }
              put_cmsg(param_2,1,2,0xc,&uStack_48);
            }
            put_pid(piStack_3c);
            piStack_3c = (int *)0x0;
            if (iStack_38 != 0) {
              scm_detach_fds(param_2,&piStack_3c);
            }
          }
        }
        skb_free_datagram(iVar4,iVar2);
        mutex_unlock(iVar5);
        return uStack_54;
      }
      mutex_unlock(iVar5);
    } while (((uStack_54 == 0xfffffff5) && (iStack_58 != 0)) &&
            (iVar2 = __skb_wait_for_more_packets(iVar4,&uStack_54,&iStack_58,uStack_5c), iVar2 == 0)
            );
    if (((*(short *)(iVar4 + 0xe2) == 5) && (uStack_54 == 0xfffffff5)) &&
       ((int)((uint)*(byte *)(iVar4 + 0x17e) << 0x1f) < 0)) {
      uStack_54 = 0;
    }
    uVar6 = uStack_54;
  }
  return uVar6;
}
