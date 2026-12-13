// 功能：功能未能确认；可见对 unix_dgram_peer_wake_disconnect_wakeup、unix_dgram_disconnected 的调用。
// 名称：unix_dgram_connect
// 地址：0xc0696954
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_dgram_connect(int param_1,short *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  _STACK *p_Var3;
  uint uVar4;
  int iVar5;
  _STACK *p_Var6;
  _STACK *p_Var7;
  undefined4 uStack_28;
  uint auStack_24 [2];

  p_Var7 = *(_STACK **)(param_1 + 0x14);
  auStack_24[0] = 0xffffffea;
  uVar4 = 0xffffffea;
  if (1 < param_3) {
    if (*param_2 == 0) {
      p_Var6 = (_STACK *)p_Var7[0x18].num_alloc;
      if (p_Var6 == (_STACK *)0x0) {
LAB_c0696a4e:
        uVar4 = 0;
      }
      else {
        p_Var7[0x18].num_alloc = 0;
        unix_dgram_peer_wake_disconnect_wakeup(p_Var7,p_Var6);
        p_Var3 = (_STACK *)0x0;
LAB_c0696982:
        if (p_Var3 != p_Var6) {
          unix_dgram_disconnected(p_Var7,p_Var6);
        }
        p_Var7 = p_Var6 + 5;
        HintPreloadData(p_Var7);
        do {
          ExclusiveAccess(p_Var7);
          iVar5 = p_Var7->num + -1;
          bVar1 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar1);
        p_Var7->num = iVar5;
        if (iVar5 == 0) {
          sk_free(p_Var6);
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    else {
      uVar2 = unix_mkname(param_2,param_3,&uStack_28);
      uVar4 = uVar2;
      if (-1 < (int)uVar2) {
        auStack_24[0] = uVar2;
        if ((*(int *)(param_1 + 8) << 0x1c < 0) && (p_Var7[0x16].comp == (_func_290 *)0x0)) {
          uVar4 = unix_autobind(param_1);
          auStack_24[0] = uVar4;
          if (uVar4 != 0) goto LAB_c06969ae;
        }
        do {
          p_Var3 = (_STACK *)
                   unix_find_other_constprop_0
                             (param_2,uVar2,(int)*(short *)(param_1 + 4),uStack_28,auStack_24);
          if (p_Var3 == (_STACK *)0x0) {
            return auStack_24[0];
          }
          if (p_Var7 == p_Var3) {
            uVar4 = p_Var3[4].num & 1;
            if (uVar4 == 0) {
              p_Var6 = (_STACK *)p_Var3[0x18].num_alloc;
              if (p_Var3 != p_Var6 && p_Var6 != (_STACK *)0x0) goto LAB_c0696a6c;
              if (p_Var6 == (_STACK *)0x0) goto LAB_c0696a46;
              p_Var7[0x18].num_alloc = (int)p_Var7;
              auStack_24[0] = uVar4;
              unix_dgram_peer_wake_disconnect_wakeup(p_Var3,p_Var6);
              goto LAB_c0696982;
            }
          }
          else {
            uVar4 = p_Var3[4].num & 1;
            if (uVar4 == 0) {
              if ((_STACK *)p_Var3[0x18].num_alloc != (_STACK *)0x0 &&
                  p_Var7 != (_STACK *)p_Var3[0x18].num_alloc) {
LAB_c0696a6c:
                auStack_24[0] = 0xffffffff;
                p_Var7 = p_Var3 + 5;
                HintPreloadData(p_Var7);
                do {
                  ExclusiveAccess(p_Var7);
                  iVar5 = p_Var7->num + -1;
                  bVar1 = (bool)hasExclusiveAccess(p_Var7);
                } while (!bVar1);
                p_Var7->num = iVar5;
                if (iVar5 == 0) {
                  sk_free(p_Var3);
                }
                return auStack_24[0];
              }
              p_Var6 = (_STACK *)p_Var7[0x18].num_alloc;
              if (p_Var6 != (_STACK *)0x0) {
                p_Var7[0x18].num_alloc = (int)p_Var3;
                auStack_24[0] = uVar4;
                unix_dgram_peer_wake_disconnect_wakeup(p_Var7,p_Var6);
                goto LAB_c0696982;
              }
LAB_c0696a46:
              p_Var7[0x18].num_alloc = (int)p_Var3;
              goto LAB_c0696a4e;
            }
          }
          p_Var6 = p_Var3 + 5;
          HintPreloadData(p_Var6);
          do {
            ExclusiveAccess(p_Var6);
            iVar5 = p_Var6->num + -1;
            bVar1 = (bool)hasExclusiveAccess(p_Var6);
          } while (!bVar1);
          p_Var6->num = iVar5;
          if (iVar5 == 0) {
            sk_free(p_Var3);
          }
        } while( true );
      }
    }
  }
LAB_c06969ae:
  return uVar4;
}
