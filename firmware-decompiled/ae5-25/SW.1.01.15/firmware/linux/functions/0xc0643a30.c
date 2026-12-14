// 功能：删除 HTB 类：检查类无子类/无引用，为叶子类补建默认 qdisc，qdisc_reset 并归还积压，摘除类哈希项、递减父类子节点计数，从活跃红黑树移除后用 htb_put/htb_destroy_class 释放。
// 名称：htb_delete
// 地址：0xc0643a30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_delete(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((*(int *)(param_2 + 0x60) == 0) && (*(int *)(param_2 + 0x54) == 0)) {
    if (*(int *)(param_2 + 0x5c) == 0) {
      puVar7 = *(undefined4 **)(param_2 + 100);
      bVar2 = false;
      puVar8 = (undefined *)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        if ((uint)puVar7[0x18] < 2) {
          puVar8 = (undefined *)
                   qdisc_create_dflt(*(undefined4 *)(param_1 + 0x2c),&DAT_c0801890,*puVar7);
          bVar2 = true;
        }
        else {
          puVar8 = (undefined *)0x0;
        }
      }
    }
    else {
      bVar2 = false;
      puVar8 = (undefined *)0x0;
    }
    iVar3 = rtnl_is_locked();
    if (iVar3 == 0) {
      printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
      dump_stack();
    }
    *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) + 0x200;
    if (*(int *)(param_2 + 0x5c) == 0) {
      uVar6 = *(undefined4 *)(*(int *)(param_2 + 0xd8) + 0x54);
      uVar9 = *(undefined4 *)(*(int *)(param_2 + 0xd8) + 0x6c);
      qdisc_reset();
      qdisc_tree_reduce_backlog(*(undefined4 *)(param_2 + 0xd8),uVar6,uVar9);
    }
    param_1 = param_1 + 0xc0;
    qdisc_class_hash_remove(param_1,param_2);
    iVar3 = *(int *)(param_2 + 100);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x60) = *(int *)(iVar3 + 0x60) + -1;
    }
    if (*(int *)(param_2 + 0x118) != 0) {
      htb_deactivate_prios(param_1,param_2);
      iVar3 = *(int *)(param_2 + 0xb0);
      piVar4 = *(int **)(param_2 + 0xb4);
      *(undefined4 *)(param_2 + 0x118) = 0;
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(int *)(param_2 + 0xb0) = param_2 + 0xb0;
      *(int *)(param_2 + 0xb4) = param_2 + 0xb0;
    }
    if (*(int *)(param_2 + 0x11c) != 2) {
      iVar3 = param_2 + 0x120;
      if (*(int *)(param_2 + 0x120) == iVar3) {
        htb_safe_rb_erase_part_0();
      }
      else {
        rb_erase(iVar3,*(int *)(param_2 + 0x5c) * 100 + param_1 + 0x130);
        *(int *)(param_2 + 0x120) = iVar3;
      }
    }
    if (bVar2) {
      iVar3 = *(int *)(param_2 + 100);
      if (((*(int *)(param_2 + 0x5c) != 0) || (*(int *)(param_2 + 0xd8) == 0)) ||
         (*(int *)(param_2 + 0x118) != 0)) {
        warn_slowpath_null("net/sched/sch_htb.c",0x4ba);
      }
      if (*(int *)(iVar3 + 0x11c) != 2) {
        iVar5 = iVar3 + 0x120;
        if (*(int *)(iVar3 + 0x120) == iVar5) {
          htb_safe_rb_erase_part_0();
        }
        else {
          rb_erase(iVar5,*(int *)(iVar3 + 0x5c) * 100 + param_1 + 0x130);
          *(int *)(iVar3 + 0x120) = iVar5;
        }
      }
      iVar5 = iVar3 + 0xb0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      __memzero(iVar5,0x60);
      *(int *)(iVar3 + 0xb0) = iVar5;
      if (puVar8 == (undefined *)0x0) {
        puVar8 = &DAT_c082f7b0;
      }
      *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(iVar3 + 0xa4) = *(undefined4 *)(iVar3 + 0x3c);
      *(int *)(iVar3 + 0xb4) = iVar5;
      *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar3 + 0x34);
      *(undefined **)(iVar3 + 0xd8) = puVar8;
      ktime_get(&uStack_30);
      *(undefined4 *)(iVar3 + 0x11c) = 2;
      *(undefined4 *)(iVar3 + 0xa8) = uStack_30;
      *(undefined4 *)(iVar3 + 0xac) = uStack_2c;
    }
    iVar3 = *(int *)(param_2 + 0x58) + -1;
    *(int *)(param_2 + 0x58) = iVar3;
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0643c00);
      (*pcVar1)();
    }
    iVar3 = rtnl_is_locked();
    if (iVar3 == 0) {
      printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
      dump_stack();
    }
    __local_bh_enable_ip(0xc0643adc,0x200);
    uVar6 = 0;
  }
  else {
    uVar6 = 0xfffffff0;
  }
  return uVar6;
}
