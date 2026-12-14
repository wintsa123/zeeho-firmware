// 功能：在 ehash 中按本地/远端地址与端口查找已建立连接，同时计算端口哈希并遍历桶；命中时递增引用计数，TIME_WAIT 则不返回。
// 名称：__inet_lookup_established
// 地址：0xc0659a34
// 组件：Linux
// 反编译器：Ghidra 12.2

int __inet_lookup_established
              (undefined4 param_1,int *param_2,int param_3,uint param_4,int param_5,ushort param_6,
              int param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  uVar8 = param_4 | (uint)param_6 << 0x10;
  uVar2 = inet_ehashfn(param_1,param_5,param_6,param_3,param_4);
  uVar4 = param_2[2];
  iVar7 = *param_2;
LAB_c0659a6c:
  do {
    for (puVar5 = *(uint **)(iVar7 + (uVar2 & uVar4) * 4); -1 < (int)puVar5 << 0x1f;
        puVar5 = (uint *)*puVar5) {
      if ((((puVar5[-0x13] == uVar2) && (puVar5[-0x12] == uVar8)) && (puVar5[-0x15] == param_3)) &&
         ((puVar5[-0x14] == param_5 && (puVar5[-0x10] == 0 || puVar5[-0x10] == param_7)))) {
        piVar6 = (int *)(puVar5 + 4);
        HintPreloadData(piVar6);
        goto LAB_c0659ab0;
      }
    }
    if ((uVar2 & uVar4) == (uint)puVar5 >> 1) {
      return 0;
    }
  } while( true );
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar6);
    if (bVar1) break;
LAB_c0659ab0:
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    if (iVar3 == 0) goto LAB_c0659ac8;
  }
  *piVar6 = iVar3 + 1;
LAB_c0659ac8:
  if (iVar3 == 0) {
    return 0;
  }
  if (((puVar5[-0x12] == uVar8) && (puVar5[-0x15] == param_3)) &&
     ((puVar5[-0x14] == param_5 && (puVar5[-0x10] == param_7 || puVar5[-0x10] == 0)))) {
    return (int)(puVar5 + -0x15);
  }
  sock_gen_put(puVar5 + -0x15);
  goto LAB_c0659a6c;
}
