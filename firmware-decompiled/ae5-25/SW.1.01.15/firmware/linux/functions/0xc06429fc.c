// 功能：htb 入队流程：优先用 skb->priority 中的类 ID 在 htb 哈希表查找目标类，叶子类直接交给其叶子 qdisc 入队回调，非叶子类则用其 filter_list 运行 tc_classify 继续分类（支持直接判决、丢弃/队列返回码及默认类回退）；包成功入队且类原先未激活时置 active 位并调用 htb_activate_prios 将类加入优先级树，更新 qlen/backlog 统计；类查找失败或直接队列超过 direct_qlen 时把 skb 丢入 to_free 并计数。
// 名称：htb_enqueue
// 地址：0xc06429fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0642c14) */
/* WARNING: Removing unreachable block (ram,0xc0642a46) */
/* WARNING: Removing unreachable block (ram,0xc0642ad0) */

int htb_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint *puStack_20;
  uint uStack_1c;

  uVar2 = param_1[0x1c];
  uVar1 = *(uint *)(param_2 + 0x20);
  if (uVar2 != uVar1) {
    uVar5 = uVar2 ^ uVar2 >> 8;
    uVar8 = *(uint *)(param_2 + 200);
    iVar3 = *(int *)(param_2 + 0xc0);
    piVar6 = *(int **)(iVar3 + ((uVar5 ^ uVar5 >> 4) & uVar8) * 4);
    while( true ) {
      if ((piVar6 == (int *)0x0) || (puVar7 = (uint *)(piVar6 + -1), puVar7 == (uint *)0x0))
      goto LAB_c0642ba6;
      if (uVar2 == *puVar7) break;
      piVar6 = (int *)*piVar6;
    }
    if (puVar7 != (uint *)0x0) {
      if (piVar6[0x16] == 0) goto LAB_c0642adc;
      uVar2 = piVar6[0x13];
      goto LAB_c0642a56;
    }
LAB_c0642ba6:
    uVar2 = *(uint *)(param_2 + 0xd8);
LAB_c0642a56:
    if (uVar2 != 0) {
      do {
        iVar3 = tc_classify(param_1,uVar2,&puStack_20,0);
        if (iVar3 < 0) break;
        if (iVar3 == 2) {
          iVar3 = 0x20000;
          *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
LAB_c0642a76:
          *param_1 = *param_3;
          *param_3 = param_1;
          return iVar3;
        }
        if (iVar3 - 4U < 2) {
          iVar3 = 0x10000;
          goto LAB_c0642a76;
        }
        puVar7 = puStack_20;
        if (puStack_20 == (uint *)0x0) {
          uVar1 = *(uint *)(param_2 + 0x20);
          if (uStack_1c == uVar1) goto LAB_c0642b52;
          uVar2 = uStack_1c ^ uStack_1c >> 8;
          uVar8 = *(uint *)(param_2 + 200);
          iVar3 = *(int *)(param_2 + 0xc0);
          piVar6 = *(int **)(iVar3 + ((uVar2 ^ uVar2 >> 4) & uVar8) * 4);
          while( true ) {
            if ((piVar6 == (int *)0x0) || (puVar7 = (uint *)(piVar6 + -1), puVar7 == (uint *)0x0))
            goto LAB_c0642a9e;
            if (uStack_1c == *puVar7) break;
            piVar6 = (int *)*piVar6;
          }
          if (puVar7 == (uint *)0x0) goto LAB_c0642a9e;
        }
        if (puVar7[0x17] == 0) goto LAB_c0642adc;
        uVar2 = puVar7[0x14];
      } while (uVar2 != 0);
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar8 = *(uint *)(param_2 + 200);
      iVar3 = *(int *)(param_2 + 0xc0);
    }
LAB_c0642a9e:
    uVar1 = uVar1 & 0xffff0000 | (uint)*(ushort *)(param_2 + 0xd0);
    uVar2 = uVar1 ^ uVar1 >> 8;
    piVar6 = *(int **)(iVar3 + ((uVar2 ^ uVar2 >> 4) & uVar8) * 4);
    if (piVar6 != (int *)0x0) {
      while (puVar7 = (uint *)(piVar6 + -1), puVar7 != (uint *)0x0) {
        if (uVar1 == *puVar7) {
          if ((puVar7 != (uint *)0x0) && (piVar6[0x16] == 0)) goto LAB_c0642adc;
          break;
        }
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) break;
      }
    }
  }
LAB_c0642b52:
  uVar1 = *(uint *)(param_2 + 0xfc);
  if (*(uint *)(param_2 + 0xe0) <= uVar1) {
    *param_1 = *param_3;
    *param_3 = param_1;
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    return 1;
  }
  puVar4 = *(undefined4 **)(param_2 + 0xf8);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 **)(param_2 + 0xf4) = param_1;
    *(undefined4 **)(param_2 + 0xf8) = param_1;
  }
  else {
    *param_1 = 0;
    *puVar4 = param_1;
    uVar1 = *(uint *)(param_2 + 0xfc);
    *(undefined4 **)(param_2 + 0xf8) = param_1;
  }
  *(uint *)(param_2 + 0xfc) = uVar1 + 1;
  *(int *)(param_2 + 0x100) = *(int *)(param_2 + 0x100) + 1;
LAB_c0642b84:
  *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + param_1[6];
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  return 0;
LAB_c0642adc:
  if (puVar7 != (uint *)0xffffffff) {
    puVar4 = (undefined4 *)puVar7[0x36];
    if (puVar4[5] != 0) {
      __qdisc_calculate_pkt_len(param_1);
    }
    iVar3 = (*(code *)*puVar4)(param_1,puVar4,param_3);
    if (iVar3 != 0) {
      if (-1 < iVar3 << 0xf) {
        *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
        puVar7[99] = puVar7[99] + 1;
      }
      return iVar3;
    }
    if (((puVar7[0x17] != 0) || (puVar7[0x36] == 0)) || (*(int *)(puVar7[0x36] + 0x54) == 0)) {
      warn_slowpath_null("net/sched/sch_htb.c",0x224);
    }
    if (puVar7[0x46] == 0) {
      puVar7[0x46] = 1 << (puVar7[0x12] & 0xff);
      htb_activate_prios(param_2 + 0xc0,puVar7);
      uVar1 = param_2 + 0x150 + puVar7[0x12] * 8;
      puVar4 = *(undefined4 **)(uVar1 + 4);
      *(uint **)(uVar1 + 4) = puVar7 + 0x2c;
      puVar7[0x2c] = uVar1;
      puVar7[0x2d] = (uint)puVar4;
      *puVar4 = puVar7 + 0x2c;
    }
    goto LAB_c0642b84;
  }
  goto LAB_c0642b52;
}
