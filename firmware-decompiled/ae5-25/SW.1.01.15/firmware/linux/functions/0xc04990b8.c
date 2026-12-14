// 功能：快速查找路径组件：RCU 下用 __d_lookup_rcu 做无锁查找并处理 mount；普通模式下用 __d_lookup；若 dentry 需要重新验证或失效则回退慢路径，未命中返回 0 让调用者走 lookup_slow。
// 名称：lookup_fast
// 地址：0xc04990b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lookup_fast(int *param_1,int *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack_24;

  iVar6 = *param_1;
  iVar5 = param_1[1];
  if (param_1[9] << 0x19 < 0) {
    puVar1 = (uint *)__d_lookup_rcu(iVar5,param_1 + 2,&uStack_24);
    if (puVar1 == (uint *)0x0) {
      iVar5 = unlazy_walk(param_1,0,0);
      if (iVar5 == 0) {
        return 0;
      }
      return -10;
    }
    *param_3 = puVar1[10];
    uVar4 = *puVar1;
    if (uStack_24 != puVar1[1]) {
      return -10;
    }
    if (param_1[10] != *(int *)(iVar5 + 4)) {
      return -10;
    }
    *param_4 = uStack_24;
    if ((int)(*puVar1 << 0x1d) < 0) {
      iVar5 = (**(code **)puVar1[0x16])(puVar1,param_1[9]);
      if (iVar5 < 1) {
        iVar2 = unlazy_walk(param_1,puVar1,uStack_24);
        if (iVar2 != 0) {
          return -10;
        }
        if (iVar5 == -10) {
          iVar5 = (**(code **)puVar1[0x16])(puVar1,param_1[9]);
        }
        goto LAB_c0499146;
      }
    }
    else {
      iVar5 = 1;
    }
    if ((uVar4 & 0x700000) == 0) {
      return -2;
    }
    *param_2 = iVar6;
    param_2[1] = (int)puVar1;
    puVar3 = puVar1;
    while( true ) {
      uVar4 = *puVar3;
      if ((int)(uVar4 << 0xd) < 0) {
        iVar2 = (**(code **)(puVar3[0x16] + 0x2c))(puVar3,1);
        if (iVar2 == -0x15) {
          return 1;
        }
        if (iVar2 != 0) goto LAB_c0499138;
        uVar4 = *(uint *)param_2[1];
      }
      if (-1 < (int)(uVar4 << 0xf)) goto LAB_c04991dc;
      iVar2 = __lookup_mnt(*param_2);
      if (iVar2 == 0) break;
      *param_2 = iVar2 + 0x10;
      param_2[1] = *(int *)(iVar2 + 0x10);
      param_1[9] = param_1[9] | 0x1000;
      uVar4 = *(uint *)(param_2[1] + 4);
      while ((int)(uVar4 << 0x1f) < 0) {
        uVar4 = *(uint *)(param_2[1] + 4);
      }
      *param_4 = uVar4;
      *param_3 = *(uint *)(param_2[1] + 0x28);
      puVar3 = (uint *)param_2[1];
    }
    if (param_1[0xb] == _DAT_c08448ac) {
      uVar4 = *(uint *)param_2[1];
LAB_c04991dc:
      if (-1 < (int)(uVar4 << 0xe)) {
        return 1;
      }
    }
LAB_c0499138:
    iVar2 = unlazy_walk(param_1,puVar1,uStack_24);
    if (iVar2 != 0) {
      return -10;
    }
  }
  else {
    puVar1 = (uint *)__d_lookup(iVar5,param_1 + 2);
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    uVar4 = *puVar1;
    if (-1 < (int)(uVar4 << 0x1d)) goto LAB_c0499168;
    iVar5 = (**(code **)puVar1[0x16])(puVar1,param_1[9]);
  }
LAB_c0499146:
  if (iVar5 < 1) {
    if (iVar5 == 0) {
      d_invalidate(puVar1);
    }
    dput(puVar1);
    return iVar5;
  }
  uVar4 = *puVar1;
LAB_c0499168:
  if ((uVar4 & 0x700000) == 0) {
    iVar5 = -2;
    dput(puVar1);
  }
  else {
    *param_2 = iVar6;
    param_2[1] = (int)puVar1;
    iVar5 = follow_managed(param_2,param_1);
    if (0 < iVar5) {
      *param_3 = *(uint *)(param_2[1] + 0x28);
    }
  }
  return iVar5;
}
