// 功能：unix 流 sendpage：持锁检查对端，分配 skb、附加 page frag 并排队到对端接收队列。
// 名称：unix_stream_sendpage
// 地址：0xc06959ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_stream_sendpage(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint uStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [36];
  int iStack_34;

  iVar9 = *(int *)(param_1 + 0x14);
  if ((param_5 & 1) == 0) {
    iVar8 = *(int *)(iVar9 + 0x1ec);
    if ((iVar8 == 0) || (*(char *)(iVar9 + 0x12) != '\x01')) {
      iStack_70 = -0x6b;
    }
    else {
      iVar10 = iVar8 + 0x1d4;
      uStack_78 = (uint)&piStack_88 & 0xffffe000;
      piVar3 = (int *)0x0;
      bVar1 = true;
      piVar6 = piVar3;
      uStack_80 = param_2;
      iStack_7c = param_1;
      do {
        iStack_70 = mutex_lock_interruptible(iVar10);
        if (iStack_70 != 0) {
          iStack_70 = -0x200;
          if ((param_5 & 0x40) != 0) {
            iStack_70 = -0xb;
          }
          kfree_skb(piVar3);
LAB_c0695c3a:
          if (bVar1) goto LAB_c0695c44;
          goto LAB_c0695ac4;
        }
        if ((int)((uint)*(byte *)(iVar9 + 0x17e) << 0x1e) < 0) {
          iStack_70 = -0x20;
          mutex_unlock(iVar10);
          kfree_skb(piVar3);
LAB_c0695c32:
          if ((param_5 & 0x4000) == 0) {
            send_sig(0xd,*(undefined4 *)(((uint)&piStack_88 & 0xffffe000) + 0xc));
          }
          goto LAB_c0695c3a;
        }
        if ((*(int *)(iVar8 + 0x50) << 0x1f < 0) || ((*(byte *)(iVar8 + 0x17e) & 1) != 0)) {
          iStack_70 = -0x20;
          mutex_unlock(iVar10);
          kfree_skb(piVar3);
          goto LAB_c0695c32;
        }
        if (bVar1) {
          mmioset(auStack_58,*(byte *)(iVar8 + 0x17e) & 1,0x30);
          __memzero(&piStack_6c,0x14);
          iStack_60 = -1;
          iStack_5c = -1;
          if ((iStack_34 == 0) ||
             (iStack_70 = __scm_send(iStack_7c,auStack_58,&piStack_6c), iStack_70 == 0)) {
            if (((*(int *)(iStack_7c + 8) << 0x1c < 0) || (*(int *)(iVar8 + 0x184) == 0)) ||
               (*(int *)(*(int *)(iVar8 + 0x184) + 8) << 0x1c < 0)) {
              iVar2 = *(int *)(uStack_78 + 0xc);
              piStack_6c = *(int **)(*(int *)(iVar2 + 0x208) + 0x224);
              if (piStack_6c != (int *)0x0) {
                HintPreloadData(piStack_6c);
                do {
                  ExclusiveAccess(piStack_6c);
                  bVar1 = (bool)hasExclusiveAccess(piStack_6c);
                } while (!bVar1);
                *piStack_6c = *piStack_6c + 1;
                iVar2 = *(int *)(uStack_78 + 0xc);
              }
              iStack_60 = *(int *)(*(int *)(iVar2 + 0x308) + 4);
              iStack_5c = *(int *)(*(int *)(iVar2 + 0x308) + 8);
            }
            piVar5 = *(int **)(iVar8 + 0x80);
            if ((int *)(iVar8 + 0x7cU) == piVar5) goto LAB_c0695b58;
LAB_c0695a6c:
            iStack_70 = 0;
            piVar4 = (int *)(uint)(piVar6 == piVar5);
            if (piVar6 == (int *)0x0) {
              piVar4 = (int *)0x0;
            }
            if (piVar4 != (int *)0x0) goto LAB_c0695a8a;
            if (((piVar5 == (int *)0x0) || ((int *)piVar5[6] != piStack_6c)) ||
               ((piVar5[7] != iStack_60 || (piVar5[8] != iStack_5c)))) goto LAB_c0695a86;
            if (piVar3 == (int *)0x0) goto LAB_c0695a8c;
            piStack_74 = piVar4;
            consume_skb(piVar3);
            piVar3 = piStack_74;
            iVar2 = skb_append_pagefrags(piVar5,uStack_80,param_3,param_4);
            if (iVar2 != 0) goto LAB_c0695a9c;
LAB_c0695b90:
            piVar6 = (int *)(iVar9 + 200);
            HintPreloadData(piVar6);
            piVar5[0x16] = piVar5[0x16] + param_4;
            piVar5[0x15] = piVar5[0x15] + param_4;
            piVar5[0x2b] = piVar5[0x2b] + param_4;
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + param_4;
            if (piVar3 == (int *)0x0) {
LAB_c0695bea:
              mutex_unlock(iVar10);
              (**(code **)(iVar8 + 0x1a8))(iVar8);
              put_pid(piStack_6c);
              piStack_6c = (int *)0x0;
              if (iStack_68 == 0) {
                return param_4;
              }
              __scm_destroy(&piStack_6c);
              return param_4;
            }
            iStack_70 = unix_scm_to_skb(&piStack_6c,piVar5,0);
            if (iStack_70 == 0) {
              puVar7 = *(uint **)(iVar8 + 0x80);
              *piVar3 = iVar8 + 0x7c;
              piVar3[1] = (int)puVar7;
              *puVar7 = (uint)piVar3;
              *(int **)(iVar8 + 0x80) = piVar3;
              *(int *)(iVar8 + 0x84) = *(int *)(iVar8 + 0x84) + 1;
              iStack_70 = 0;
              goto LAB_c0695bea;
            }
            mutex_unlock(iVar10);
            kfree_skb(piVar3);
            goto LAB_c0695ac4;
          }
          mutex_unlock(iVar10);
          kfree_skb(piVar3);
          goto LAB_c0695c44;
        }
        piVar5 = *(int **)(iVar8 + 0x80);
        if ((int *)(iVar8 + 0x7cU) != piVar5) goto LAB_c0695a6c;
LAB_c0695b58:
        piVar5 = (int *)0x0;
LAB_c0695a86:
        iStack_70 = 0;
        if (piVar3 != (int *)0x0) {
LAB_c0695a8a:
          piVar5 = piVar3;
LAB_c0695a8c:
          iStack_70 = 0;
          iVar2 = skb_append_pagefrags(piVar5,uStack_80,param_3,param_4);
          if (iVar2 == 0) goto LAB_c0695b90;
        }
LAB_c0695a9c:
        bVar1 = false;
        mutex_unlock(iVar10);
        piStack_88 = &iStack_70;
        uStack_84 = 0;
        piVar3 = (int *)sock_alloc_send_pskb(iVar9,0,0,param_5 & 0x40);
        piVar6 = piVar5;
      } while (piVar3 != (int *)0x0);
      kfree_skb();
LAB_c0695ac4:
      put_pid(piStack_6c);
      piStack_6c = (int *)0x0;
      if (iStack_68 != 0) {
        __scm_destroy(&piStack_6c);
      }
    }
  }
  else {
    iStack_70 = -0x5f;
  }
LAB_c0695c44:
  return iStack_70;
}
