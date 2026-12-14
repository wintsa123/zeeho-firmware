// 功能：创建或修改 HTB 类：解析 TCA_HTB_OPT/PARMS/RTAB/CTAB，校验句柄与父类，分配类对象、解析速率表、设置 rate/ceil/quantum/prio 与速率估算器，并把类插入哈希、挂接 qdisc、更新父子层级与活跃树。
// 名称：htb_change_class
// 地址：0xc0643c50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0643cca) */
/* WARNING: Removing unreachable block (ram,0xc0643e9c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int htb_change_class(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined *puVar2;
  uint extraout_r2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int extraout_r3;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  uint *puStack_78;
  undefined4 *puStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  uint *puStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [4];
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  int iStack_30;

  puVar3 = *(ushort **)(param_4 + 8);
  puVar11 = (uint *)*param_5;
  if (puVar3 == (ushort *)0x0) {
    return -0x16;
  }
  puStack_78 = (uint *)&DAT_c06f8e94;
  iVar1 = nla_parse(auStack_4c,8,puVar3 + 2,*puVar3 - 4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iStack_48 == 0) {
    return -0x16;
  }
  if (param_3 == 0xffffffff) {
    puVar7 = (uint *)0x0;
  }
  else {
    uVar4 = param_3 ^ param_3 >> 8;
    piVar8 = *(int **)(*(int *)(param_1 + 0xc0) +
                      ((uVar4 ^ uVar4 >> 4) & *(uint *)(param_1 + 200)) * 4);
    if (piVar8 == (int *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      do {
        puVar7 = (uint *)(piVar8 + -1);
        if ((puVar7 == (uint *)0x0) || (param_3 == *puVar7)) break;
        piVar8 = (int *)*piVar8;
        puVar7 = (uint *)0x0;
      } while (piVar8 != (int *)0x0);
    }
  }
  if (*(int *)(iStack_48 + 0xc) == 0) {
    return -0x16;
  }
  if (*(int *)(iStack_48 + 0x18) == 0) {
    return -0x16;
  }
  if (*(char *)(iStack_48 + 5) == '\0') {
    qdisc_get_rtab(iStack_48 + 4,uStack_3c);
    qdisc_put_rtab();
    if (*(char *)(iStack_48 + 0x11) == '\0') goto LAB_c0643eac;
LAB_c0643cec:
    if (puVar11 != (uint *)0x0) goto LAB_c0643cf4;
LAB_c0643e48:
    uStack_58 = 0x50006;
    uStack_54 = CONCAT22(uStack_54._2_2_,0x202);
    if ((param_2 == 0) || (((param_2 ^ *(uint *)(param_1 + 0x20)) & 0xffff0000) != 0)) {
      return -0x16;
    }
    uVar4 = param_2 ^ param_2 >> 8;
    piVar8 = *(int **)(*(int *)(param_1 + 0xc0) +
                      ((uVar4 ^ uVar4 >> 4) & *(uint *)(param_1 + 200)) * 4);
    while( true ) {
      if ((piVar8 == (int *)0x0) || (puVar11 = (uint *)(piVar8 + -1), puVar11 == (uint *)0x0))
      goto LAB_c0643efe;
      if (param_2 == *puVar11) break;
      piVar8 = (int *)*piVar8;
    }
    if (puVar11 != (uint *)0x0) {
      return -0x16;
    }
LAB_c0643efe:
    if (((puVar7 != (uint *)0x0) && (puVar7[0x19] != 0)) && (*(int *)(puVar7[0x19] + 0x5c) < 2)) {
      printk(&DAT_c0785890);
      return -0x16;
    }
    puVar11 = (uint *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (puVar11 == (uint *)0x0) {
      return -0x69;
    }
    if ((_DAT_c084c47c != 0) || (*(int *)(param_4 + 0x14) != 0)) {
      puStack_70 = *(uint **)(*(int *)(param_1 + 0x2c) + 8);
      iVar1 = rtnl_is_locked();
      if (iVar1 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
        dump_stack();
      }
      puStack_74 = *(undefined4 **)(param_4 + 0x14);
      puStack_78 = puStack_70 + 0x19;
      if (puStack_74 == (undefined4 *)0x0) {
        puStack_74 = &uStack_58;
      }
      iVar1 = gen_new_estimator(puVar11 + 0x1e,0,puVar11 + 0x1a);
      if (iVar1 != 0) {
        kfree(puVar11);
        return iVar1;
      }
    }
    puVar10 = puVar11 + 0x4b;
    puVar11[0x16] = 1;
    puVar11[0x18] = 0;
    puVar11[0x2c] = (uint)(puVar11 + 0x2c);
    puVar11[0x2d] = (uint)(puVar11 + 0x2c);
    puVar11[0x48] = (uint)(puVar11 + 0x48);
    do {
      *puVar10 = (uint)puVar10;
      puVar10 = puVar10 + 3;
    } while (puVar11 + 99 != puVar10);
    puVar2 = (undefined *)qdisc_create_dflt(*(undefined4 *)(param_1 + 0x2c),&DAT_c0801890,param_2);
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
      dump_stack();
    }
    *(int *)(((uint)&puStack_78 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_78 & 0xffffe000) + 4) + 0x200;
    if ((puVar7 == (uint *)0x0) || (puVar7[0x17] != 0)) {
      puVar10 = (uint *)(param_1 + 0xc0);
    }
    else {
      puStack_64 = *(uint **)(puVar7[0x36] + 0x54);
      puStack_70 = *(uint **)(puVar7[0x36] + 0x6c);
      qdisc_reset();
      qdisc_tree_reduce_backlog(puVar7[0x36],puStack_64,puStack_70);
      qdisc_destroy(puVar7[0x36]);
      if (puVar7[0x46] == 0) {
        puVar10 = puVar7 + 0x2c;
        puVar6 = (uint *)(param_1 + 0xc0);
      }
      else {
        puStack_70 = (uint *)(param_1 + 0xc0);
        puStack_64 = puVar7 + 0x2c;
        htb_deactivate_prios(puStack_70,puVar7);
        uVar4 = puVar7[0x2c];
        puVar10 = (uint *)puVar7[0x2d];
        puVar7[0x46] = 0;
        *(uint **)(uVar4 + 4) = puVar10;
        *puVar10 = uVar4;
        puVar7[0x2c] = (uint)puStack_64;
        puVar7[0x2d] = (uint)puStack_64;
        puVar10 = puStack_64;
        puVar6 = puStack_70;
      }
      puStack_70 = puVar10;
      if (puVar7[0x47] != 2) {
        puVar10 = puVar7 + 0x48;
        puStack_64 = puVar6;
        if ((uint *)puVar7[0x48] == puVar10) {
          htb_safe_rb_erase_part_0();
        }
        else {
          rb_erase(puVar10,param_1 + 0x1f0);
          puVar7[0x48] = (uint)puVar10;
        }
        puVar7[0x47] = 2;
        puVar6 = puStack_64;
      }
      if (puVar7[0x19] == 0) {
        uVar4 = 7;
      }
      else {
        uVar4 = *(int *)(puVar7[0x19] + 0x5c) - 1;
      }
      puVar7[0x17] = uVar4;
      puVar10 = puStack_70;
      puStack_70 = puVar6;
      __memzero(puVar10,0x60);
      puVar10 = puStack_70;
    }
    *puVar11 = param_2;
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_c082f7b0;
    }
    puVar11[0x19] = (uint)puVar7;
    puVar11[0x36] = (uint)puVar2;
    uVar4 = *(uint *)(iStack_48 + 0x1c);
    puVar11[0x26] = uVar4 << 6;
    puVar11[0x27] = uVar4 >> 0x1a;
    uVar4 = *(uint *)(iStack_48 + 0x20);
    puVar11[0x10] = 0xf8475800;
    puVar11[0x11] = 0xd;
    puVar11[0x28] = uVar4 << 6;
    puVar11[0x29] = uVar4 >> 0x1a;
    ktime_get(&uStack_60);
    puVar11[0x47] = 2;
    puVar11[0x2a] = uStack_60;
    puVar11[0x2b] = uStack_5c;
    qdisc_class_hash_insert(puVar10,puVar11);
    if (puVar7 != (uint *)0x0) {
      puVar7[0x18] = puVar7[0x18] + 1;
    }
  }
  else {
    if (*(char *)(iStack_48 + 0x11) != '\0') goto LAB_c0643cec;
LAB_c0643eac:
    qdisc_get_rtab(iStack_48 + 0x10,uStack_40);
    qdisc_put_rtab();
    if (puVar11 == (uint *)0x0) goto LAB_c0643e48;
LAB_c0643cf4:
    if (*(int *)(param_4 + 0x14) != 0) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
      iVar1 = rtnl_is_locked();
      if (iVar1 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
        dump_stack();
      }
      puStack_74 = *(undefined4 **)(param_4 + 0x14);
      puStack_78 = (uint *)(iVar9 + 100);
      iVar1 = gen_replace_estimator(puVar11 + 0x1e,0,puVar11 + 0x1a);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
      dump_stack();
    }
    *(int *)(((uint)&puStack_78 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_78 & 0xffffe000) + 4) + 0x200;
    puVar10 = (uint *)(param_1 + 0xc0);
  }
  uVar12 = 0;
  uVar13 = 0;
  if (iStack_34 != 0) {
    nla_memcpy(&uStack_58,iStack_34,8);
    uVar12 = uStack_58;
    uVar13 = uStack_54;
  }
  if (iStack_30 == 0) {
    puStack_70 = (uint *)0x0;
    uStack_6c = 0;
  }
  else {
    nla_memcpy(&uStack_58,iStack_30,8);
    puStack_70 = (uint *)uStack_58;
    uStack_6c = uStack_54;
  }
  psched_ratecfg_precompute(puVar11 + 4,iStack_48 + 4,uVar12,uVar13);
  psched_ratecfg_precompute(puVar11 + 8,iStack_48 + 0x10,puStack_70,uStack_6c);
  if (puVar11[0x17] != 0) goto LAB_c0643e06;
  if (puVar11[5] == 0) {
    uVar4 = __udivsi3(puVar11[4],*(undefined4 *)(param_1 + 0xd4));
    iVar1 = 0;
  }
  else {
    __do_div64(puVar11[4]);
    uVar4 = extraout_r2;
    iVar1 = extraout_r3;
  }
  bVar14 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar14 = uVar4 < 0x80000000;
  }
  if (!bVar14) {
    uVar4 = 0x7fffffff;
  }
  puVar11[0x13] = uVar4;
  uVar5 = *(uint *)(iStack_48 + 0x24);
  if (uVar5 == 0 && (int)uVar4 < 1000) {
    printk(&DAT_c07858ac,*puVar11);
    puVar11[0x13] = 1000;
    uVar5 = *(uint *)(iStack_48 + 0x24);
    if (uVar5 == 0) goto LAB_c0643dfc;
LAB_c0643efa:
    puVar11[0x13] = uVar5;
  }
  else {
    if (uVar5 != 0) goto LAB_c0643efa;
    if (200000 < (int)uVar4) {
      printk(&DAT_c07858e8,*puVar11);
      puVar11[0x13] = 200000;
      uVar5 = *(uint *)(iStack_48 + 0x24);
      if (uVar5 != 0) goto LAB_c0643efa;
    }
  }
LAB_c0643dfc:
  uVar4 = *(uint *)(iStack_48 + 0x2c);
  if (7 < uVar4) {
    uVar4 = 7;
  }
  puVar11[0x12] = uVar4;
LAB_c0643e06:
  uVar4 = *(uint *)(iStack_48 + 0x1c);
  puVar11[0xc] = uVar4 << 6;
  puVar11[0xd] = uVar4 >> 0x1a;
  uVar4 = *(uint *)(iStack_48 + 0x20);
  puVar11[0xe] = uVar4 << 6;
  puVar11[0xf] = uVar4 >> 0x1a;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
    dump_stack();
  }
  __local_bh_enable_ip(0xc0643e24,0x200);
  qdisc_class_hash_grow(param_1,puVar10);
  *param_5 = puVar11;
  return 0;
}
