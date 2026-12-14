// 功能：实现 nl80211_netlink_notify：处理相关业务逻辑；调用 queue_work_on、cfg80211_mlme_unregister_socket、kfree、__local_bh_enable_ip、kmem_cache_alloc，操作全局量 LAB_000232a8，根据条件分支处理，包含循环遍历。
// 名称：nl80211_netlink_notify
// 地址：0x231b0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nl80211_netlink_notify(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_30;
  undefined4 local_2c;

  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0x10) {
    local_30 = &cfg80211_rdev_list;
    if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
      local_2c = 0x2088020;
      puVar8 = cfg80211_rdev_list;
      do {
        iVar5 = puVar8[0x24];
        if ((((iVar5 != 0) && (*(int *)(param_3 + 4) != 0)) &&
            (*(int *)(param_3 + 4) == *(int *)(iVar5 + 0x54))) &&
           ((*(undefined4 *)(iVar5 + 0x54) = 0, *(int *)(puVar8[-1] + 0x11c) != 0 &&
            ((int)(puVar8[0x58] << 0x14) < 0)))) {
          queue_work_on(1,system_wq,puVar8 + 0x4b);
        }
        puVar4 = (undefined4 *)puVar8[0xd7];
        bVar1 = false;
joined_r0x0002321c:
        if (puVar8 + 0xd7 != puVar4) {
          do {
            puVar4 = puVar4 + -2;
            cfg80211_mlme_unregister_socket(puVar4,*(undefined4 *)(param_3 + 4));
            if (puVar4[0x33] == *(int *)(param_3 + 4)) {
              bVar1 = true;
            }
            else if (*(int *)(param_3 + 4) == puVar4[0x1a]) goto code_r0x0002324a;
            puVar4 = (undefined4 *)puVar4[2];
            if (puVar8 + 0xd7 == puVar4) break;
          } while( true );
        }
        *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
        piVar7 = puVar8 + 0x13;
        piVar3 = (int *)*piVar7;
        if (piVar3 != piVar7) {
          piVar6 = (int *)*piVar3;
          while (piVar3[2] != *(int *)(param_3 + 4)) {
            if (piVar6 == piVar7) goto LAB_000232a8;
            piVar3 = piVar6;
            piVar6 = (int *)*piVar6;
          }
          piVar7 = (int *)piVar3[1];
          iVar5 = *piVar3;
          *(int **)(iVar5 + 4) = piVar7;
          *piVar7 = iVar5;
          *piVar3 = 0x100;
          piVar3[1] = 0x200;
          kfree();
        }
LAB_000232a8:
        __local_bh_enable_ip(0x232a8,0x200);
        if ((bVar1) &&
           (piVar7 = (int *)kmem_cache_alloc(_DAT_0003a210,local_2c), piVar7 != (int *)0x0)) {
          piVar7[2] = *(int *)(param_3 + 4);
          iVar5 = puVar8[0x45];
          *(int **)(iVar5 + 4) = piVar7;
          *piVar7 = iVar5;
          piVar7[1] = (int)(puVar8 + 0x45);
          puVar8[0x45] = piVar7;
          queue_work_on(1,system_wq,puVar8 + 0x47);
        }
        puVar8 = (undefined4 *)*puVar8;
        if (puVar8 == local_30) break;
      } while( true );
    }
    regulatory_netlink_notify(*(undefined4 *)(param_3 + 4));
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
code_r0x0002324a:
  queue_work_on(1,system_wq,puVar4 + 0x1b);
  puVar4 = (undefined4 *)puVar4[2];
  goto joined_r0x0002321c;
}
