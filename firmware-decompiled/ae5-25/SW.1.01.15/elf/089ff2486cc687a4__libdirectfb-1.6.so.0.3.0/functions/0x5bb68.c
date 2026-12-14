// 功能：实现 dfb_surface_pools_allocate：初始化、分配或创建对象并建立所需关联；调用 direct_messages_unimplemented、dfb_surface_pools_negotiate、dfb_surface_pool_allocate、dfb_surface_pool_displace，使用字符串 "dfb_surface_pools_allocate"，并访问全局量 DAT_000c0d18，根据条件分支处理。
// 名称：dfb_surface_pools_allocate
// 地址：0x5bb68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pools_allocate(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int aiStack_40 [2];
  undefined1 auStack_38 [4];
  int *local_34;
  int local_30;
  uint local_2c [2];

  iVar1 = DAT_000c0d18;
  uVar3 = *(uint *)(*(int *)(param_1 + 200) + 0x168);
  local_30 = 0;
  iVar2 = -(DAT_000c0d18 * 4 + 7U & 0xfffffff8);
  if ((int)(uVar3 << 0x1b) < 0) {
    param_3 = param_3 & 0x11111101;
    *(uint *)(*(int *)(param_1 + 200) + 0x168) = uVar3 & 0x11111101;
  }
  local_34 = param_4;
  if (0xff < param_2) {
    if (((*direct_config & 0x10) == 0) && (DAT_000c0abe != '\0')) {
      direct_messages_unimplemented("dfb_surface_pools_allocate","surface_pool.c",0x2a9);
      DAT_000c0abe = 0;
      return 0x192fa3ae;
    }
    return 0x192fa3ae;
  }
  if (0x17 < param_2) {
    return 0x192fa3b1;
  }
  *(uint **)((int)aiStack_40 + iVar2 + 4) = local_2c;
  *(int *)((int)aiStack_40 + iVar2) = iVar1;
  iVar1 = dfb_surface_pools_negotiate(param_1,param_2,param_3,auStack_38 + iVar2);
  if (iVar1 != 0 && iVar1 != 0x15f9a229) {
    return iVar1;
  }
  piVar6 = (int *)((int)aiStack_40 + iVar2 + 4);
  uVar3 = 0;
  piVar4 = piVar6;
  if (local_2c[0] != 0) {
    do {
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      iVar2 = dfb_surface_pool_allocate(*piVar4,param_1,&local_30);
      uVar5 = local_2c[0];
      if (iVar2 == 0) break;
      if (iVar2 != 0x15f9a229) {
        *piVar4 = 0;
      }
    } while (uVar3 < uVar5);
    if (local_30 != 0) goto LAB_0005bc1a;
    uVar3 = 0;
    uVar5 = local_2c[0];
    if (local_2c[0] == 0) {
      return 0x192fa3a9;
    }
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        iVar2 = dfb_surface_pool_displace(*piVar6,param_1,&local_30);
        if (iVar2 == 0) break;
        uVar5 = local_2c[0];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  if (local_30 == 0) {
    return 0x192fa3a9;
  }
LAB_0005bc1a:
  *local_34 = local_30;
  return 0;
}
