// 功能：通用动作表遍历器：RTM_DELACTION(0x31) 时输出动作 kind 并遍历哈希表释放该类所有动作、统计删除数量并写回 TCA_ACT_COUNT；RTM_GETACTION(0x32) 时从 dump 上下文索引继续遍历哈希桶，用 tcf_action_dump_1 把动作输出到 skb（单次最多 32 个）并推进索引；其他命令告警返回 -EINVAL。
// 名称：tcf_generic_walker
// 地址：0xc0641a68
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_generic_walker(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_38 [4];
  int iStack_34;
  int aiStack_2c [2];

  piVar7 = (int *)*param_1;
  if (param_4 == 0x31) {
    psVar8 = *(short **)(param_2 + 0x9c);
    uVar4 = nla_put(param_2,0,0);
    iVar5 = -0x16;
    uVar4 = uVar4 >> 0x1f;
    if (psVar8 == (short *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      sVar2 = strlen((char *)(param_5 + 8));
      iVar5 = nla_put(param_2,1,sVar2 + 1,(char *)(param_5 + 8));
      if (iVar5 == 0) {
        uVar4 = piVar7[1];
        iVar9 = 0;
        if (uVar4 == 0xffffffff) {
          iVar5 = -0x16;
        }
        else {
          iVar5 = -0x16;
          uVar10 = 0;
          do {
            iVar6 = *(int *)(*piVar7 + (uVar10 & uVar4) * 4);
            if ((iVar6 != 0) && (iVar6 = iVar6 + -0x18, iVar6 != 0)) {
              do {
                iVar1 = *(int *)(iVar6 + 0x18);
                iVar5 = __tcf_hash_release(iVar6,0,1);
                if (iVar5 == 1) {
                  iVar9 = iVar9 + 1;
                  module_put(*(undefined4 *)(param_5 + 0x20));
                }
                else if (iVar5 < 0) goto LAB_c0641bf2;
              } while ((iVar1 != 0) && (iVar6 = iVar1 + -0x18, iVar6 != 0));
              uVar4 = piVar7[1];
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar4 + 1);
        }
        aiStack_2c[0] = iVar9;
        iVar6 = nla_put(param_2,6,4,aiStack_2c);
        if (iVar6 == 0) {
          *psVar8 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar8;
          return iVar9;
        }
      }
      else {
        iVar5 = -0x16;
      }
LAB_c0641bf2:
      psVar3 = *(short **)(param_2 + 0xa8);
      if (psVar8 < psVar3) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar3 = *(short **)(param_2 + 0xa8);
      }
      skb_trim(param_2,(int)psVar8 - (int)psVar3);
    }
  }
  else if (param_4 == 0x32) {
    *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
    iStack_34 = *(int *)(param_3 + 0x28);
    uVar4 = piVar7[1];
    if (uVar4 == 0xffffffff) {
      __local_bh_enable_ip(0xc0641b16,0x200);
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      iVar9 = -1;
      uVar10 = 0;
      do {
        iVar6 = *(int *)(*piVar7 + (uVar10 & uVar4) * 4);
        if ((iVar6 != 0) && (iVar6 = iVar6 + -0x18, iVar6 != 0)) {
          do {
            iVar9 = iVar9 + 1;
            if (iStack_34 <= iVar9) {
              psVar8 = *(short **)(param_2 + 0x9c);
              uVar4 = nla_put(param_2,iVar5,0);
              uVar4 = uVar4 >> 0x1f;
              if (psVar8 == (short *)0x0) {
                uVar4 = 1;
              }
              if (uVar4 != 0) goto LAB_c0641b16;
              iVar1 = tcf_action_dump_1(param_2,iVar6,0);
              if (iVar1 < 0) {
                psVar3 = *(short **)(param_2 + 0xa8);
                if (psVar8 < psVar3) {
                  warn_slowpath_null("include/net/netlink.h",0x216);
                  psVar3 = *(short **)(param_2 + 0xa8);
                }
                skb_trim(param_2,(int)psVar8 - (int)psVar3);
                goto LAB_c0641b16;
              }
              iVar5 = iVar5 + 1;
              *psVar8 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar8;
              if (0x1f < iVar5) goto LAB_c0641b16;
            }
          } while ((*(int *)(iVar6 + 0x18) != 0) &&
                  (iVar6 = *(int *)(iVar6 + 0x18) + -0x18, iVar6 != 0));
          uVar4 = piVar7[1];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar4 + 1);
LAB_c0641b16:
      __local_bh_enable_ip(0xc0641b16,0x200);
      if (iVar5 != 0) {
        *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + iVar5;
      }
    }
  }
  else {
    iVar5 = -0x16;
    warn_slowpath_fmt("net/sched/act_api.c",0xad,"tcf_generic_walker: unknown action %d\n");
  }
  return iVar5;
}
