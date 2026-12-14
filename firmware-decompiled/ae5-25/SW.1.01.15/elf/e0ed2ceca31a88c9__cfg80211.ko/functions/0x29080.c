// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 software_udf、rtnl_is_locked、printk、dump_stack、ieee80211_get_num_supported_channels，使用字符串 "net/wireless/sme.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029080
// 地址：0x29080
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00029080(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;

  iVar10 = *param_1;
  if (iVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2921c);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/sme.c",0x43);
    dump_stack();
  }
  if ((*(int *)(iVar10 + -0xb4) == 0) && (*(int *)(iVar10 + -0xb0) == 0)) {
    if (*(int *)param_1[0x17] == 0) {
      iVar2 = ieee80211_get_num_supported_channels(*param_1);
      piVar3 = (int *)__kmalloc(iVar2 * 4 + 0x89,0x24080c0);
    }
    else {
      iVar2 = 1;
      piVar3 = (int *)kmem_cache_alloc(_flush_work,0x24080c0);
    }
    if (piVar3 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      puVar11 = (undefined4 *)param_1[0x17];
      piVar6 = (int *)*puVar11;
      if (piVar6 == (int *)0x0) {
        piVar12 = piVar3 + 8;
        iVar2 = 0;
        piVar6 = (int *)(*param_1 + 0xc4);
        do {
          piVar4 = (int *)*piVar6;
          if (piVar4 != (int *)0x0) {
            piVar9 = (int *)piVar4[3];
            if (0 < (int)piVar9) {
              iVar7 = 0;
              iVar5 = 0;
              do {
                iVar5 = iVar5 + 1;
                iVar8 = *piVar4 + iVar7;
                iVar7 = iVar7 + 0x34;
                bVar13 = -1 < *(int *)(iVar8 + 8) << 0x1f;
                if (bVar13) {
                  piVar9 = piVar3 + iVar2;
                  iVar2 = iVar2 + 1;
                }
                if (bVar13) {
                  piVar9[0x19] = iVar8;
                  piVar9 = (int *)piVar4[3];
                }
              } while (iVar5 < (int)piVar9);
            }
            *piVar12 = (1 << (piVar4[4] & 0xffU)) + -1;
          }
          piVar12 = piVar12 + 1;
          piVar6 = piVar6 + 1;
        } while (piVar3 + 0xb != piVar12);
      }
      else {
        iVar5 = *piVar6;
        iVar7 = *(int *)(*param_1 + iVar5 * 4 + 0xc4);
        if (iVar7 == 0) {
          kfree(piVar3);
          return -0x16;
        }
        piVar3[0x19] = (int)piVar6;
        piVar3[iVar5 + 8] = (1 << (*(uint *)(iVar7 + 0x10) & 0xff)) + -1;
      }
      piVar3[2] = iVar2;
      piVar3[1] = 1;
      *piVar3 = (int)(piVar3 + iVar2 + 0x19);
      memcpy(piVar3 + iVar2 + 0x19,(void *)puVar11[4],puVar11[5]);
      iVar2 = jiffies;
      *(char *)(*piVar3 + 0x20) = (char)puVar11[5];
      piVar3[0xf] = -1;
      *(undefined2 *)(piVar3 + 0x10) = 0xffff;
      piVar3[0xb] = (int)param_1;
      piVar3[0x11] = iVar10;
      piVar3[0x12] = iVar2;
      *(int **)(iVar10 + -0xb4) = piVar3;
      iVar2 = (**(code **)(*(int *)(iVar10 + -0x140) + 0x90))(iVar10,piVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1[0x17] + 0xd8) = 0;
        nl80211_send_scan_start((int *)(iVar10 + -0x140),param_1);
        disableIRQinterrupts();
        **(int **)(param_1[4] + 0x29c) = **(int **)(param_1[4] + 0x29c) + 1;
        return 0;
      }
      *(undefined4 *)(iVar10 + -0xb4) = 0;
      kfree(piVar3);
    }
  }
  else {
    iVar2 = -0x10;
  }
  return iVar2;
}
