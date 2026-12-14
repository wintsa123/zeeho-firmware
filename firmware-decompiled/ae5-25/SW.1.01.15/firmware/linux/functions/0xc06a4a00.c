// 功能：处理多路径 IPv6 路由删除：遍历 RTA_MULTIPATH 中每个 nexthop 并逐个调用 ip6_route_del 删除。
// 名称：ip6_route_multipath_del
// 地址：0xc06a4a00
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_route_multipath_del(void *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 auStack_a0 [16];
  int iStack_90;
  uint uStack_8c;
  undefined1 auStack_50 [60];

  iVar4 = *(int *)((int)param_1 + 0x6c);
  if (iVar4 < 8) {
    iVar3 = 0;
  }
  else {
    puVar5 = *(ushort **)((int)param_1 + 0x70);
    iVar3 = 0;
    do {
      if (*puVar5 < 8) {
        return iVar3;
      }
      if (iVar4 < (int)(uint)*puVar5) {
        return iVar3;
      }
      mmiocpy(auStack_a0,param_1,0x88);
      if (*(int *)(puVar5 + 2) != 0) {
        iStack_90 = *(int *)(puVar5 + 2);
      }
      if (0 < (int)(*puVar5 - 8)) {
        iVar1 = nla_find(puVar5 + 4,*puVar5 - 8,5);
        if (iVar1 != 0) {
          nla_memcpy(auStack_50,iVar1,0x10);
          uStack_8c = uStack_8c | 2;
        }
      }
      iVar1 = ip6_route_del(auStack_a0);
      uVar2 = *puVar5 + 3 & 0xfffffffc;
      iVar4 = iVar4 - uVar2;
      puVar5 = (ushort *)((int)puVar5 + uVar2);
      if (iVar1 != 0) {
        iVar3 = iVar1;
      }
    } while (7 < iVar4);
  }
  return iVar3;
}
