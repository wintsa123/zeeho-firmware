// 功能：实现 cfg80211_ibss_wext_join：处理相关业务逻辑；调用 cfg80211_chandef_create、kmemdup、FUN_00028798、kfree，操作全局量 LAB_00028b70、LAB_00028bb2，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_ibss_wext_join
// 地址：0x28b58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_ibss_wext_join(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (*(short *)(param_2 + 0xee) == 0) {
    *(undefined2 *)(param_2 + 0xee) = 100;
  }
  if (*(int *)(param_2 + 0xd8) == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x204);
    do {
      puVar2 = puVar1 + 1;
      piVar5 = (int *)*puVar1;
      if ((piVar5 != (int *)0x0) && (0 < piVar5[3])) {
        iVar3 = *piVar5;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if ((*(uint *)(iVar3 + 8) & 3) == 0) {
            if (iVar3 != 0) {
              cfg80211_chandef_create(param_2 + 0xd8);
              goto LAB_00028b70;
            }
            break;
          }
          iVar3 = iVar3 + 0x34;
        } while (iVar4 != piVar5[3]);
      }
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)(param_1 + 0x210)) {
        return -0x16;
      }
    } while( true );
  }
LAB_00028b70:
  if ((*(char *)(param_2 + 0xec) == '\0') ||
     (iVar3 = *(int *)(param_2 + 0x10), (*(uint *)(iVar3 + 0x30) & 1) == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x210) == 0) {
    *(bool *)(param_2 + 0xf5) = *(char *)(param_2 + 0x248) != -1;
    piVar5 = (int *)0x0;
  }
  else {
    *(int *)(*(int *)(param_2 + 0x210) + 0x84) = (int)*(char *)(param_2 + 0x248);
    iVar3 = *(int *)(param_2 + 0x210);
    *(bool *)(param_2 + 0xf5) = *(char *)(param_2 + 0x248) != -1;
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x84) + 1;
      if (iVar4 == 0) {
        iVar3 = *(int *)(param_2 + 0x10);
        piVar5 = (int *)0x0;
        goto LAB_00028bb2;
      }
      piVar5 = (int *)kmemdup(iVar3,0x88,0x24000c0,iVar4,param_4);
      if (piVar5 == (int *)0x0) {
        return -0xc;
      }
      *piVar5 = (int)(piVar5 + 0x14);
      piVar5[5] = (int)piVar5 + 0x5d;
      piVar5[10] = (int)piVar5 + 0x6a;
      piVar5[0xf] = (int)piVar5 + 0x77;
    }
    iVar3 = *(int *)(param_2 + 0x10);
  }
LAB_00028bb2:
  iVar3 = FUN_00028798(param_1,iVar3,param_2 + 0xd0,piVar5);
  if (iVar3 == 0) {
    return 0;
  }
  kfree(piVar5);
  return iVar3;
}
