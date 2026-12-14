// 功能：解析 netlink RTA_METRICS 属性并填充 IPv6 路由的 metrics，包括 MTU、hoplimit、TCP 拥塞控制算法名等。
// 名称：ip6_convert_metrics
// 地址：0xc06a44d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_convert_metrics(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  char cStack_31;
  undefined1 auStack_30 [16];

  cStack_31 = '\0';
  uVar2 = 0;
  if (*(int *)(param_2 + 100) != 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar5 = *(int *)(param_2 + 0x68);
      if (3 < iVar5) {
        puVar4 = *(ushort **)(param_2 + 100);
        do {
          uVar3 = (uint)*puVar4;
          if ((uVar3 < 4) || (iVar5 < (int)uVar3)) break;
          uVar6 = puVar4[1] & 0xffff3fff;
          if ((puVar4[1] & 0x3fff) != 0) {
            if (0x10 < uVar6) {
LAB_c06a45b0:
              kfree(iVar1);
              return 0xffffffea;
            }
            if (uVar6 == 0x10) {
              nla_strlcpy(auStack_30,puVar4,0x10);
              uVar3 = tcp_ca_get_key_by_name(auStack_30,&cStack_31);
              if (uVar3 == 0) goto LAB_c06a45b0;
            }
            else {
              uVar3 = *(uint *)(puVar4 + 2);
              if (uVar3 < 0x100 || uVar6 != 10) {
                if ((uVar6 == 0xc) && ((uVar3 & 0xfffffff0) != 0)) goto LAB_c06a45b0;
              }
              else {
                uVar3 = 0xff;
              }
            }
            param_1[1] = param_1[1] | 1 << (uVar6 - 1 & 0xff);
            *(uint *)(iVar1 + (uVar6 + 0x3fffffff) * 4) = uVar3;
            uVar3 = (uint)*puVar4;
          }
          uVar3 = uVar3 + 3 & 0xfffffffc;
          iVar5 = iVar5 - uVar3;
          puVar4 = (ushort *)((int)puVar4 + uVar3);
        } while (3 < iVar5);
      }
      if (cStack_31 != '\0') {
        uVar3 = *(uint *)(iVar1 + 0x2c);
        param_1[1] = param_1[1] | 0x800;
        *(uint *)(iVar1 + 0x2c) = uVar3 | 0x80000000;
      }
      uVar2 = 0;
      *param_1 = iVar1;
    }
  }
  return uVar2;
}
