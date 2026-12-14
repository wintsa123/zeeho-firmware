// 功能：向订阅指定组播组的多个 netlink socket 广播 skb：遍历协议表 socket 链表，按组位图与过滤回调筛选接收者，必要时 trim/clone 并对每个接收者记账、过滤、入队或唤醒；无接收者返回 -ESRCH。
// 名称：netlink_broadcast_filtered
// 地址：0xc0646aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int netlink_broadcast_filtered
              (_STACK *param_1,undefined4 param_2,_func_290 *param_3,int param_4,int param_5,
              code *param_6,undefined4 param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  _func_290 *p_Var7;
  _STACK *p_Var8;
  int iVar9;
  bool bVar10;
  _func_290 *p_Var11;
  _STACK *p_Var12;
  int iStack_48;
  int iStack_3c;
  int iStack_38;

  iVar3 = netlink_trim(param_2,param_5);
  HintPreloadData(0xc084c480);
  do {
    ExclusiveAccess(0xc084c480);
    bVar10 = (bool)hasExclusiveAccess(0xc084c480);
  } while (!bVar10);
  iVar9 = *(int *)((uint)*(byte *)((int)&param_1[0xb].data + 1) * 0x8c + DAT_c0801960 + 100);
  if ((iVar9 == 0) || (p_Var8 = (_STACK *)(iVar9 + -0x18), p_Var8 == (_STACK *)0x0)) {
    iVar9 = 0;
    _DAT_c084c480 = _DAT_c084c480 + 1;
    iStack_48 = iVar9;
    iStack_3c = iVar9;
    iStack_38 = iVar9;
  }
  else {
    p_Var11 = (_func_290 *)(param_4 + -1);
    iVar9 = 0;
    p_Var7 = (_func_290 *)(param_4 + 0x1e);
    if (-1 < (int)p_Var11) {
      p_Var7 = p_Var11;
    }
    bVar10 = false;
    iStack_38 = 0;
    iStack_48 = 0;
    iStack_3c = 0;
    _DAT_c084c480 = _DAT_c084c480 + 1;
    do {
      if ((((param_1 != p_Var8) && (param_3 != p_Var8[0x16].comp)) && (p_Var11 < p_Var8[0x17].comp))
         && ((*(uint *)(p_Var8[0x18].num + ((int)p_Var7 >> 5) * 4) & 1 << ((uint)p_Var11 & 0x1f)) !=
             0)) {
        if (bVar10) {
          netlink_overrun(p_Var8);
        }
        else {
          p_Var12 = p_Var8 + 5;
          HintPreloadData(p_Var12);
          do {
            ExclusiveAccess(p_Var12);
            bVar2 = (bool)hasExclusiveAccess(p_Var12);
          } while (!bVar2);
          p_Var12->num = p_Var12->num + 1;
          if (iVar9 == 0) {
            if (*(int *)(iVar3 + 0xb0) == 1) {
              piVar6 = (int *)(iVar3 + 0xb0);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                bVar2 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar2);
              *piVar6 = *piVar6 + 1;
              iVar9 = iVar3;
              if (*(code **)(iVar3 + 0x4c) == (code *)0x0) {
                if (*(int *)(iVar3 + 0x10) != 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(2,0xc0646d4a);
                  (*pcVar1)();
                }
              }
              else {
                (**(code **)(iVar3 + 0x4c))(iVar3);
                *(undefined4 *)(iVar3 + 0x4c) = 0;
                *(undefined4 *)(iVar3 + 0x10) = 0;
              }
            }
            else {
              iVar9 = skb_clone(iVar3,param_5);
            }
            if (iVar9 != 0) goto LAB_c0646b7e;
            netlink_overrun(p_Var8);
            if (p_Var8[0x17].sorted << 0x1d < 0) {
              iStack_3c = 1;
              bVar10 = true;
            }
            else {
              bVar10 = true;
            }
          }
          else {
LAB_c0646b7e:
            if (((param_6 == (code *)0x0) || (iVar4 = (*param_6)(p_Var8,iVar9,param_7), iVar4 == 0))
               && (iVar4 = sk_filter_trim_cap(p_Var8,iVar9,1), iVar4 == 0)) {
              uVar5 = peernet2id(&DAT_c082e2c8,&DAT_c082e2c8);
              *(undefined4 *)(iVar9 + 0x38) = uVar5;
              *(undefined1 *)(iVar9 + 0x34) = 1;
              if ((p_Var8[8].num_alloc < (int)p_Var8[6].comp) ||
                 (((uint)p_Var8[0x18].data & 1) != 0)) {
                bVar10 = false;
                netlink_overrun(p_Var8);
                if ((p_Var8[0x17].sorted & 4U) != 0) {
                  iStack_3c = 1;
                }
              }
              else {
                netlink_skb_set_owner_r(iVar9,p_Var8);
                __netlink_sendskb(p_Var8,iVar9);
                iStack_38 = 1;
                if (p_Var8[8].num_alloc >> 1 < (int)p_Var8[6].comp) {
                  iStack_48 = 1;
                }
                bVar10 = false;
                iVar9 = 0;
              }
            }
            else {
              kfree_skb(iVar9);
              iVar9 = 0;
            }
          }
          HintPreloadData(p_Var12);
          do {
            ExclusiveAccess(p_Var12);
            iVar4 = p_Var12->num + -1;
            bVar2 = (bool)hasExclusiveAccess(p_Var12);
          } while (!bVar2);
          p_Var12->num = iVar4;
          if (iVar4 == 0) {
            sk_free(p_Var8);
          }
        }
      }
    } while ((p_Var8[1].data != (char **)0x0) &&
            (p_Var8 = (_STACK *)(p_Var8[1].data + -6), p_Var8 != (_STACK *)0x0));
  }
  consume_skb(iVar3);
  HintPreloadData(0xc084c480);
  do {
    ExclusiveAccess(0xc084c480);
    iVar3 = _DAT_c084c480 + -1;
    bVar10 = (bool)hasExclusiveAccess(0xc084c480);
  } while (!bVar10);
  _DAT_c084c480 = iVar3;
  if (iVar3 == 0) {
    __wake_up(&DAT_c082f928,3,1);
  }
  if (iStack_3c == 0) {
    consume_skb();
    if (iStack_38 == 0) {
      iStack_48 = -3;
    }
    else if (iStack_48 != 0) {
      if (param_5 << 9 < 0) {
        yield();
        return 0;
      }
      iStack_48 = iStack_3c;
    }
  }
  else {
    iStack_48 = -0x69;
    kfree_skb(iVar9);
  }
  return iStack_48;
}
