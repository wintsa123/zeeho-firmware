// 功能：获取或创建 tcp_metrics：按套接字地址与端口构造键查哈希表，命中则刷新，缺失时可分配并插入新条目；整体在 bh 保护下进行。
// 名称：tcp_get_metrics
// 地址：0xc066f404
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tcp_get_metrics(uint *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  if ((short)param_1[4] != 2) {
    if ((short)param_1[4] != 10) {
      return (undefined4 *)0x0;
    }
    if (param_1[0xb] != 0xffff0000 || (param_1[10] != 0 || param_1[9] != 0)) {
      uStack_48 = param_1[0xd];
      uStack_44 = param_1[0xe];
      uStack_40 = param_1[0xf];
      uStack_3c = param_1[0x10];
      uStack_38 = CONCAT22(uStack_38._2_2_,10);
      uStack_24 = CONCAT22(uStack_24._2_2_,10);
      uVar5 = param_1[0xc] ^ param_1[9] ^ param_1[10] ^ param_1[0xb];
      uStack_30 = param_1[10];
      uStack_2c = param_1[0xb];
      uStack_28 = param_1[0xc];
      uStack_34 = param_1[9];
      goto LAB_c066f484;
    }
  }
  uStack_48 = param_1[0x73];
  uVar5 = *param_1;
  uStack_44 = 0;
  uStack_30 = 0;
  uStack_38 = CONCAT22(uStack_38._2_2_,2);
  uStack_24 = CONCAT22(uStack_24._2_2_,2);
  uStack_34 = uVar5;
LAB_c066f484:
  uVar5 = uVar5 * 0x61c88647 >> (0x20U - DAT_c0802d3c & 0xff);
  puVar2 = (undefined4 *)__tcp_get_metrics_constprop_0(&uStack_48,&uStack_34,uVar5);
  if (puVar2 == (undefined4 *)0x1) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (puVar2 == (undefined4 *)0x0) {
    param_3 = param_3 & 1;
  }
  else {
    param_3 = 0;
  }
  if (param_3 == 0) {
    tcpm_check_stamp(puVar2,param_2);
    return puVar2;
  }
  *(int *)(((uint)&uStack_48 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_48 & 0xffffe000) + 4) + 0x200;
  puVar3 = (uint *)__tcp_get_metrics_constprop_0(&uStack_48,&uStack_34,uVar5);
  if (puVar3 == (undefined4 *)0x1) {
    puVar3 = *(uint **)(DAT_c0802d40 + uVar5 * 4);
    for (puVar4 = (uint *)*puVar3; puVar4 != (uint *)0x0; puVar4 = (uint *)*puVar4) {
      piVar1 = (int *)(puVar3 + 0xb);
      puVar3 = (uint *)((uint)puVar3 & ~((int)(puVar4[0xb] - *piVar1) >> 0x20));
      if ((int)(puVar4[0xb] - *piVar1) < 0) {
        puVar3 = puVar4;
      }
    }
    puVar3[1] = uStack_48;
    puVar3[2] = uStack_44;
    puVar3[3] = uStack_40;
    puVar3[4] = uStack_3c;
    puVar3[5] = uStack_38;
    puVar3[6] = uStack_34;
    puVar3[7] = uStack_30;
    puVar3[8] = uStack_2c;
    puVar3[9] = uStack_28;
    puVar3[10] = uStack_24;
    tcpm_suck_dst(puVar3,param_2,1);
  }
  else if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x2080020);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uStack_48;
      puVar3[2] = uStack_44;
      puVar3[3] = uStack_40;
      puVar3[4] = uStack_3c;
      puVar3[5] = uStack_38;
      puVar3[6] = uStack_34;
      puVar3[7] = uStack_30;
      puVar3[8] = uStack_2c;
      puVar3[9] = uStack_28;
      puVar3[10] = uStack_24;
      tcpm_suck_dst(puVar3,param_2,1);
      *puVar3 = *(undefined4 *)(DAT_c0802d40 + uVar5 * 4);
      *(uint **)(DAT_c0802d40 + uVar5 * 4) = puVar3;
    }
  }
  else {
    tcpm_check_stamp(puVar3,param_2);
  }
  __local_bh_enable_ip(0xc066f550,0x200);
  return puVar3;
}
