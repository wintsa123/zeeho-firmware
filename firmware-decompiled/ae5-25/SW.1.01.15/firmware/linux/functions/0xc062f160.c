// 功能：只在邻居表中按目的地址查找邻居（不校验设备绑定）：遍历哈希桶比较地址，命中后递增引用计数返回，否则返回 NULL。
// 名称：neigh_lookup_nodev
// 地址：0xc062f160
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_lookup_nodev(int param_1,undefined4 param_2,void *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  size_t __n;
  undefined4 uStack_18;

  __n = *(size_t *)(param_1 + 8);
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x10c) + 0x10) = *(int *)(*(int *)(param_1 + 0x10c) + 0x10) + 1;
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar5 = *(int **)(param_1 + 0x110);
  uStack_18 = param_4;
  uVar2 = (**(code **)(param_1 + 0x10))(param_3,0,piVar5 + 2);
  for (piVar5 = *(int **)(*piVar5 + (uVar2 >> (0x20U - piVar5[1] & 0xff)) * 4); piVar5 != (int *)0x0
      ; piVar5 = (int *)*piVar5) {
    iVar3 = memcmp(piVar5 + 0x2b,param_3,__n);
    if (iVar3 == 0) {
      piVar4 = piVar5 + 5;
      HintPreloadData(piVar4);
      goto LAB_c062f1ce;
    }
  }
  goto LAB_c062f1fc;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
    if (bVar1) break;
LAB_c062f1ce:
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    if (iVar3 == 0) goto LAB_c062f1e6;
  }
  *piVar4 = iVar3 + 1;
LAB_c062f1e6:
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x10c) + 0x14) = *(int *)(*(int *)(param_1 + 0x10c) + 0x14) + 1;
LAB_c062f1fc:
  __local_bh_enable_ip(0xc062f1fc,0x200);
  return (int)piVar5;
}
