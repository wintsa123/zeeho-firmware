// 功能：分配并初始化 IPv6 接口地址对象 inet6_ifaddr：校验地址类型、分配缓存、建立地址对应的目的项、初始化定时器与 DAD 参数并加入全局地址哈希链，最后发出地址新增通知。
// 名称：ipv6_add_addr
// 地址：0xc069e64c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * ipv6_add_addr(int *param_1,uint *param_2,uint *param_3,uint param_4,undefined2 param_5,
                    uint param_6,uint param_7,uint param_8)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uStack_28;

  uStack_28 = param_4;
  uVar2 = __ipv6_addr_type(param_2);
  if ((((uVar2 & 0xffff) == 0) || ((int)(uVar2 << 0x1e) < 0)) ||
     ((-1 < *(int *)(*param_1 + 0x140) << 0x1c && ((int)(uVar2 << 0x1b) < 0)))) {
    puVar9 = (uint *)&DAT_ffffff9d;
  }
  else {
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    if (param_1[0x1f] == 0) {
      if (param_1[0x47] == 0) {
        if ((*(int *)(&DAT_c084eb30 +
                     ((*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3]) * 0x61c88647 >> 0x1c) * 4)
             != 0) &&
           (puVar9 = (uint *)(*(int *)(&DAT_c084eb30 +
                                      ((*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3]) *
                                       0x61c88647 >> 0x1c) * 4) + -0x6c), puVar9 != (uint *)0x0)) {
          do {
            if ((((*puVar9 == *param_2 && puVar9[1] == param_2[1]) && param_2[2] == puVar9[2]) &&
                 param_2[3] == puVar9[3]) && (*param_1 == 0 || *(int *)puVar9[0x19] == *param_1)) {
              __local_bh_enable_ip(0xc069e922,0x200);
              puVar9 = (uint *)0xffffffef;
              puVar3 = (uint *)0x0;
              goto LAB_c069e6a4;
            }
          } while ((puVar9[0x1b] != 0) &&
                  (puVar9 = (uint *)(puVar9[0x1b] - 0x6c), puVar9 != (uint *)0x0));
        }
        puVar3 = (uint *)kmem_cache_alloc(_DAT_c084249c,0x2088020);
        if (puVar3 == (uint *)0x0) {
          __local_bh_enable_ip(0xc069e922,0x200);
          puVar9 = (uint *)0xffffff97;
        }
        else {
          puVar9 = (uint *)addrconf_dst_alloc(param_1,param_2,0);
          if (puVar9 < (uint *)0xfffff001) {
            *(undefined4 *)(param_1[0x29] + 100) = 0x1fff;
            uVar2 = param_2[1];
            uVar6 = param_2[2];
            uVar7 = param_2[3];
            *puVar3 = *param_2;
            puVar3[1] = uVar2;
            puVar3[2] = uVar6;
            puVar3[3] = uVar7;
            if (param_3 != (uint *)0x0) {
              uVar2 = param_3[1];
              uVar6 = param_3[2];
              uVar7 = param_3[3];
              puVar3[0x26] = *param_3;
              puVar3[0x27] = uVar2;
              puVar3[0x28] = uVar6;
              puVar3[0x29] = uVar7;
            }
            puVar3[0xe] = (uint)(puVar3 + 0xe);
            puVar3[0xf] = (uint)(puVar3 + 0xe);
            puVar3[0xd] = 0xffffffe0;
            puVar3[0x10] = 0xc06a1261;
            init_timer_key(puVar3 + 0x11,0x200000,0);
            puVar3[0x15] = (uint)(puVar3 + 0xd);
            puVar3[0x1b] = 0;
            puVar3[0x1c] = 0;
            puVar3[4] = param_4;
            puVar3[0x19] = (uint)param_1;
            puVar3[0x1a] = (uint)puVar9;
            *(undefined2 *)((int)puVar3 + 0x2a) = param_5;
            puVar3[0x14] = 0xc042c781;
            puVar3[5] = param_7;
            puVar3[6] = param_8;
            if (-1 < (int)(param_6 << 0x1e)) {
              param_6 = param_6 | 0x40;
            }
            puVar3[9] = param_6;
            piVar10 = param_1 + 0x1d;
            puVar3[0xb] = 0xffff8ad0;
            puVar3[0xc] = 0xffff8ad0;
            HintPreloadData(piVar10);
            *(undefined1 *)(puVar3 + 0x23) = 0;
            do {
              ExclusiveAccess(piVar10);
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = *piVar10 + 1;
            puVar9 = puVar3 + 7;
            HintPreloadData(puVar9);
            do {
              ExclusiveAccess(puVar9);
              bVar1 = (bool)hasExclusiveAccess(puVar9);
            } while (!bVar1);
            *puVar9 = *puVar9 + 1;
            uVar6 = (*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3]) * 0x61c88647 >> 0x1c;
            uVar2 = *(uint *)(&DAT_c084eb30 + uVar6 * 4);
            puVar3[0x1b] = uVar2;
            puVar3[0x1c] = (uint)(&DAT_c084eb30 + uVar6 * 4);
            *(uint **)(&DAT_c084eb30 + uVar6 * 4) = puVar3 + 0x1b;
            if (uVar2 != 0) {
              *(uint **)(uVar2 + 4) = puVar3 + 0x1b;
            }
            iVar4 = __ipv6_addr_type(puVar3);
            if (iVar4 == 0) {
              iVar4 = -1;
            }
            else {
              iVar4 = iVar4 >> 0x10;
            }
            for (piVar10 = (int *)param_1[1]; param_1 + 1 != piVar10; piVar10 = (int *)*piVar10) {
              iVar5 = __ipv6_addr_type(piVar10 + -0x1d);
              if (iVar5 == 0) {
                iVar5 = -1;
              }
              else {
                iVar5 = iVar5 >> 0x10;
              }
              if (iVar5 <= iVar4) break;
            }
            puVar8 = (undefined4 *)piVar10[1];
            piVar10[1] = (int)(puVar3 + 0x1d);
            puVar3[0x1d] = (uint)piVar10;
            puVar3[0x1e] = (uint)puVar8;
            *puVar8 = puVar3 + 0x1d;
            if ((int)(puVar3[9] << 0x1f) < 0) {
              HintPreloadData(puVar9);
              uVar2 = param_1[0x23];
              *(uint **)(uVar2 + 4) = puVar3 + 0x1f;
              puVar3[0x1f] = uVar2;
              puVar3[0x20] = (uint)(param_1 + 0x23);
              param_1[0x23] = (int)(puVar3 + 0x1f);
              do {
                ExclusiveAccess(puVar9);
                bVar1 = (bool)hasExclusiveAccess(puVar9);
              } while (!bVar1);
              *puVar9 = *puVar9 + 1;
            }
            HintPreloadData(puVar9);
            do {
              ExclusiveAccess(puVar9);
              bVar1 = (bool)hasExclusiveAccess(puVar9);
            } while (!bVar1);
            *puVar9 = *puVar9 + 1;
            __local_bh_enable_ip(0xc069e922,0x200);
LAB_c069e8c8:
            inet6addr_notifier_call_chain(1,puVar3);
            return puVar3;
          }
          __local_bh_enable_ip(0xc069e922,0x200);
          if (puVar9 == (uint *)0x0) goto LAB_c069e8c8;
        }
      }
      else {
        __local_bh_enable_ip(0xc069e922,0x200);
        puVar9 = (uint *)0xfffffff3;
        puVar3 = (uint *)0x0;
      }
    }
    else {
      __local_bh_enable_ip(0xc069e922,0x200);
      puVar9 = (uint *)0xffffffed;
      puVar3 = (uint *)0x0;
    }
LAB_c069e6a4:
    kfree(puVar3);
  }
  return puVar9;
}
