// 功能：填充接口的 IFLA_INET6_* 属性集合：包括 IPv6 标志、devconf、MTU、hop_limit、SNMP 统计、组播转发与地址生成模式等子属性。
// 名称：inet6_fill_ifla6_attrs
// 地址：0xc069e1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_fill_ifla6_attrs(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  uint uVar9;
  undefined1 auStack_38 [7];
  undefined1 uStack_31;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_30 = *(undefined4 *)(param_2 + 0x78);
  iVar3 = nla_put(param_1,1,4,&uStack_30);
  if (iVar3 == 0) {
    uStack_30 = 0xffff;
    uVar9 = *(int *)(param_2 + 0x18c) * 100 + 3000000;
    uStack_2c = uVar9 / 100;
    uStack_28 = jiffies_to_msecs(*(undefined4 *)(*(int *)(param_2 + 0xa4) + 0x2c),uVar9 * 0x51eb851f
                                );
    uStack_24 = jiffies_to_msecs(*(undefined4 *)(*(int *)(param_2 + 0xa4) + 0x40));
    iVar3 = nla_put(param_1,5,0x10,&uStack_30);
    if ((iVar3 == 0) && (puVar4 = (ushort *)nla_reserve(param_1,2,0xb0), puVar4 != (ushort *)0x0)) {
      if ((int)(*puVar4 - 4) < 0xb0) {
LAB_c069e42c:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc069e42c);
        (*pcVar1)();
      }
      __memzero(puVar4 + 2);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 0xa8);
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 0xac);
      *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 0xb0);
      *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0xb4);
      *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(param_2 + 0xb8);
      *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(param_2 + 0xc0);
      *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(param_2 + 0xc4);
      uVar5 = jiffies_to_msecs(*(undefined4 *)(param_2 + 200));
      *(undefined4 *)(puVar4 + 0x12) = uVar5;
      uVar5 = jiffies_to_msecs(*(undefined4 *)(param_2 + 0xcc));
      *(undefined4 *)(puVar4 + 0x58) = uVar5;
      uVar5 = jiffies_to_msecs(*(undefined4 *)(param_2 + 0xd0));
      *(undefined4 *)(puVar4 + 0x14) = uVar5;
      *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(param_2 + 0xd4);
      uVar5 = jiffies_to_msecs(*(undefined4 *)(param_2 + 0xd8));
      *(undefined4 *)(puVar4 + 0x3e) = uVar5;
      uVar5 = jiffies_to_msecs(*(undefined4 *)(param_2 + 0xdc));
      *(undefined4 *)(puVar4 + 0x40) = uVar5;
      *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_2 + 0xe0);
      *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(param_2 + 0xe4);
      *(undefined4 *)(puVar4 + 0x1a) = *(undefined4 *)(param_2 + 0xe8);
      *(undefined4 *)(puVar4 + 0x1c) = *(undefined4 *)(param_2 + 0xec);
      *(undefined4 *)(puVar4 + 0x1e) = *(undefined4 *)(param_2 + 0xf0);
      *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(param_2 + 0xf4);
      *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_2 + 0xf8);
      *(undefined4 *)(puVar4 + 0x4e) = *(undefined4 *)(param_2 + 0xfc);
      *(undefined4 *)(puVar4 + 0x26) = *(undefined4 *)(param_2 + 0x100);
      *(undefined4 *)(puVar4 + 0x2e) = *(undefined4 *)(param_2 + 0x108);
      *(undefined4 *)(puVar4 + 0x32) = *(undefined4 *)(param_2 + 0x10c);
      *(undefined4 *)(puVar4 + 0x30) = *(undefined4 *)(param_2 + 0x114);
      *(undefined4 *)(puVar4 + 0x46) = *(undefined4 *)(param_2 + 0x118);
      *(undefined4 *)(puVar4 + 0x36) = *(undefined4 *)(param_2 + 0x11c);
      *(undefined4 *)(puVar4 + 0x38) = *(undefined4 *)(param_2 + 0x124);
      *(undefined4 *)(puVar4 + 0x3a) = *(undefined4 *)(param_2 + 0x128);
      *(undefined4 *)(puVar4 + 0x3c) = *(undefined4 *)(param_2 + 300);
      *(undefined4 *)(puVar4 + 0x42) = *(undefined4 *)(param_2 + 0x130);
      *(undefined4 *)(puVar4 + 0x44) = *(undefined4 *)(param_2 + 0x110);
      *(undefined4 *)(puVar4 + 0x48) = *(undefined4 *)(param_2 + 0x134);
      *(undefined4 *)(puVar4 + 0x50) = *(undefined4 *)(param_2 + 0x104);
      *(undefined4 *)(puVar4 + 0x4c) = *(undefined4 *)(param_2 + 0x150);
      *(undefined4 *)(puVar4 + 0x52) = *(undefined4 *)(param_2 + 0x120);
      *(undefined4 *)(puVar4 + 0x54) = *(undefined4 *)(param_2 + 0x138);
      *(undefined4 *)(puVar4 + 0x56) = *(undefined4 *)(param_2 + 0x154);
      if ((param_3 & 8) != 0) {
        return 0;
      }
      puVar4 = (ushort *)nla_reserve(param_1,3,0x128);
      if (puVar4 != (ushort *)0x0) {
        snmp6_fill_stats_part_0(puVar4 + 2,param_2,*puVar4 - 4);
        puVar4 = (ushort *)nla_reserve(param_1,6,0x30);
        if (puVar4 != (ushort *)0x0) {
          uVar2 = *puVar4;
          piVar8 = *(int **)(param_2 + 0x164);
          if ((int)(uVar2 - 0x34) < 0) goto LAB_c069e42c;
          *(undefined1 *)((int)puVar4 + 5) = 0;
          *(undefined1 *)(puVar4 + 3) = 0;
          *(undefined1 *)((int)puVar4 + 7) = 0;
          *(undefined1 *)(puVar4 + 4) = 0;
          *(undefined1 *)((int)puVar4 + 9) = 0;
          *(undefined1 *)(puVar4 + 5) = 0;
          *(undefined1 *)((int)puVar4 + 0xb) = 0;
          *(undefined1 *)(puVar4 + 2) = 6;
          puVar6 = puVar4 + 6;
          do {
            piVar8 = piVar8 + 1;
            iVar3 = *piVar8;
            puVar7 = puVar6 + 4;
            *(int *)puVar6 = iVar3;
            *(int *)(puVar6 + 2) = iVar3 >> 0x1f;
            puVar6 = puVar7;
          } while (puVar7 != puVar4 + 0x1a);
          if (uVar2 != 0x34) {
            __memzero();
          }
          puVar4 = (ushort *)nla_reserve(param_1,7,0x10);
          if (puVar4 != (ushort *)0x0) {
            uStack_31 = *(undefined1 *)(param_2 + 0x189);
            iVar3 = nla_put(param_1,8,1,&uStack_31);
            if (iVar3 == 0) {
              *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
              mmiocpy(puVar4 + 2,(void *)(param_2 + 0x94),*puVar4 - 4);
              __local_bh_enable_ip(0xc069e3f8,0x200);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xffffffa6;
}
