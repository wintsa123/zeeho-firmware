// 功能：创建并校验IPv6 flowlabel：kmem_cache_alloc分配fl，解析用户in6_flowlabel_req，校验label与权限、构造目的地址与选项，使用后加入哈希链表。
// 名称：fl_create.constprop.0
// 地址：0xc06b9bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fl_create_constprop_0
              (undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 *puStack_b8;
  undefined1 *puStack_b4;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  undefined1 auStack_98 [32];
  int iStack_78;
  uint uStack_74;
  undefined1 auStack_68 [76];

  uVar12 = param_4 - 0x20;
  if (0x10000 < (int)uVar12) {
    iVar5 = -0x16;
    goto LAB_c06b9d1e;
  }
  iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar4 == 0) {
    iVar5 = -0xc;
    goto LAB_c06b9d1e;
  }
  if ((int)uVar12 < 1) {
LAB_c06b9c8e:
    uVar1 = *(undefined2 *)(param_2 + 6);
    uVar2 = *(undefined2 *)((int)param_2 + 0x1a);
    *(undefined4 **)(iVar4 + 0x3c) = &DAT_c082e2c8;
    *(undefined4 *)(iVar4 + 0x38) = 0xffff8ad0;
    iVar5 = fl6_renew(iVar4,uVar2,uVar1);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar4 + 0x2c) = *(undefined1 *)((int)param_2 + 0x15);
      uVar12 = __ipv6_addr_type(param_2);
      uVar7 = (uVar12 & 0x1fff) >> 0xc;
      if ((uVar12 & 0xffff) == 0) {
        uVar7 = 1;
      }
      if (uVar7 == 0) {
        uVar8 = param_2[1];
        uVar9 = param_2[2];
        uVar11 = param_2[3];
        *(undefined4 *)(iVar4 + 0xc) = *param_2;
        *(undefined4 *)(iVar4 + 0x10) = uVar8;
        *(undefined4 *)(iVar4 + 0x14) = uVar9;
        *(undefined4 *)(iVar4 + 0x18) = uVar11;
        bVar3 = *(byte *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar4 + 8) = 1;
        if (bVar3 == 3) {
          *(undefined4 *)(iVar4 + 0x30) =
               *(undefined4 *)
                (*(int *)(*(int *)(((uint)&puStack_b8 & 0xffffe000) + 0xc) + 0x308) + 0x14);
          return iVar4;
        }
        if (bVar3 < 4) {
          if (bVar3 == 1) {
            return iVar4;
          }
          if (bVar3 == 2) {
            uVar8 = get_task_pid(*(undefined4 *)(((uint)&puStack_b8 & 0xffffe000) + 0xc),0);
            *(undefined4 *)(iVar4 + 0x30) = uVar8;
            return iVar4;
          }
        }
        else if (bVar3 == 0xff) {
          return iVar4;
        }
      }
LAB_c06b9d0a:
      iVar5 = -0x16;
    }
  }
  else {
    iVar5 = __kmalloc(param_4 + 4,0x24000c0);
    *(int *)(iVar4 + 0x1c) = iVar5;
    if (iVar5 == 0) {
      iVar5 = -0xc;
    }
    else {
      __memzero(iVar5,0x24);
      uVar7 = param_3 + 0x20;
      *(int *)(*(int *)(iVar4 + 0x1c) + 4) = param_4 + 4;
      iVar5 = *(int *)(iVar4 + 0x1c) + 0x24;
      uVar10 = *(uint *)(((uint)&puStack_b8 & 0xffffe000) + 8);
      if (!CARRY4(uVar7,uVar12) && uVar7 + uVar12 <= uVar10) {
        uVar10 = 0;
      }
      uVar6 = uVar12;
      if (uVar10 == 0) {
        uVar6 = arm_copy_from_user(iVar5,uVar7,uVar12);
        if (uVar6 == 0) {
          iStack_78 = *(int *)(iVar4 + 0x1c) + 0x24;
          uStack_74 = uVar12;
          __memzero(auStack_68,0x48);
          uStack_9c = *(undefined4 *)(iVar4 + 0x1c);
          puStack_b8 = auStack_a4;
          puStack_b4 = auStack_ac;
          iVar5 = ip6_datagram_send_ctl(&DAT_c082e2c8,param_1,auStack_98,auStack_68);
          if (iVar5 == 0) {
            if (*(short *)(*(int *)(iVar4 + 0x1c) + 8) == 0) {
              if (*(short *)(*(int *)(iVar4 + 0x1c) + 10) == 0) {
                kfree();
                *(undefined4 *)(iVar4 + 0x1c) = 0;
              }
              goto LAB_c06b9c8e;
            }
            goto LAB_c06b9d0a;
          }
          goto LAB_c06b9d0e;
        }
        iVar5 = iVar5 + (uVar12 - uVar6);
      }
      __memzero(iVar5,uVar6);
      iVar5 = -0xe;
    }
  }
LAB_c06b9d0e:
  call_rcu_sched(iVar4 + 0x24,0xc06b99b5);
LAB_c06b9d1e:
  *param_5 = iVar5;
  return 0;
}
