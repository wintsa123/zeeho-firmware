// 功能：分配用于发送的带页 skb：检查发送缓冲名额，必要时在 sk_sleep 等待并处理信号/超时，分配 pskb 与 frags，失败返回错误码，成功设置写所有者。
// 名称：sock_alloc_send_pskb
// 地址：0xc0618970
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_alloc_send_pskb
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
              undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ******ppppppuStack_20;
  undefined4 ******ppppppuStack_1c;

  iVar5 = 0;
  if (param_4 == 0) {
    iVar5 = *(int *)(param_1 + 0x150);
  }
  iVar2 = *(int *)(param_1 + 300);
  uVar6 = (uint)auStack_38 & 0xffffe000;
  while( true ) {
    if (iVar2 != 0) {
      piVar3 = (int *)(param_1 + 300);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 0;
      iVar4 = -iVar2;
      if (iVar2 != 0) goto LAB_c0618aba;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e) < 0) {
      iVar4 = -0x20;
      goto LAB_c0618aba;
    }
    if (*(int *)(param_1 + 200) + -1 < *(int *)(param_1 + 0xd0)) {
      auStack_38[0] = *(undefined4 *)(param_1 + 0xe8);
      iVar5 = alloc_skb_with_frags(param_2,param_3,param_6,param_5);
      if (iVar5 == 0) {
        return 0;
      }
      skb_set_owner_w(iVar5,param_1);
      return iVar5;
    }
    if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) = *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) | 1;
    }
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0x184) + 8) = *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
    if (iVar5 == 0) {
      iVar4 = -0xb;
      goto LAB_c0618aba;
    }
    if ((**(uint **)(*(int *)(uVar6 + 0xc) + 4) & 1) != 0) break;
    ppppppuStack_20 = &ppppppuStack_20;
    uStack_28 = *(undefined4 *)(uVar6 + 0xc);
    uStack_24 = 0xc043a2f9;
    uStack_2c = 0;
    ppppppuStack_1c = ppppppuStack_20;
    if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) & 0xfffffffe;
    }
    while (-1 < **(int **)(*(int *)(uVar6 + 0xc) + 4) << 0x1f) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0x184) + 8) = *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
      prepare_to_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c,1);
      if ((((*(int *)(param_1 + 200) < *(int *)(param_1 + 0xd0)) ||
           ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e) < 0)) || (*(int *)(param_1 + 300) != 0))
         || (iVar5 = schedule_timeout(iVar5), iVar5 == 0)) break;
    }
    finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
    iVar2 = *(int *)(param_1 + 300);
  }
  iVar4 = -0x200;
  if (iVar5 != 0x7fffffff) {
    iVar4 = -4;
  }
LAB_c0618aba:
  *param_5 = iVar4;
  return 0;
}
