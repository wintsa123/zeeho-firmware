// 功能：IPv4 邻居项查找：从 FIB nexthop 取得目标地址与输出设备，对多播/特殊地址走相应分支，在 ARP 邻居表中查找匹配邻居项（必要时遍历设备地址列表），未命中时调用 __neigh_create 创建新邻居并返回。
// 名称：ipv4_neigh_lookup
// 地址：0xc065003c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ipv4_neigh_lookup(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_98 [128];

  uVar6 = *(uint *)(param_1 + 100);
  uVar5 = *(uint *)(param_1 + 0xc);
  puVar7 = (uint *)(param_1 + 100);
  if (uVar6 == 0) {
    if (param_2 == 0) {
      uVar6 = *param_3;
      puVar7 = param_3;
    }
    else {
      iVar2 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
      uVar6 = *(uint *)(iVar2 + 0x10);
      puVar7 = (uint *)(iVar2 + 0x10);
    }
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(uVar5 + 0x140) & 0x18) != 0) {
    uVar6 = 0;
  }
  for (piVar4 = *(int **)(iRam00000000 +
                         (_DAT_00000008 * (uVar5 ^ uVar6) >> (0x20U - _SUB_00000004 & 0xff)) * 4);
      piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if ((uVar5 == piVar4[0x2a]) && (piVar4[0x2b] == uVar6)) {
      piVar3 = piVar4 + 5;
      HintPreloadData(piVar3);
      goto LAB_c06500c4;
    }
  }
  goto LAB_c06500ee;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
    if (bVar1) break;
LAB_c06500c4:
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c06500dc;
  }
  *piVar3 = iVar2 + 1;
LAB_c06500dc:
  if (iVar2 != 0) {
    __local_bh_enable_ip(0xc06500ee,0x200);
    return (int)piVar4;
  }
LAB_c06500ee:
  __local_bh_enable_ip(0xc06500ee,0x200);
  iVar2 = __neigh_create(&DAT_c083054c,puVar7,uVar5,1);
  return iVar2;
}
